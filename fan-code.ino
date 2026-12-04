#include <stdint.h>
#include "stm32f4xx_hal.h"

#define ADC_VREF_MV 3300.0f          
#define ADC_MAX_COUNTS 4095.0f
#define LM35_MV_PER_DEG_C 10.0f   

#define TEMP_THRESH_LOW_C 25.0f
#define TEMP_THRESH_MEDIUM_C 30.0f
#define TEMP_THRESH_HIGH_C 38.0f

#define FAN_DUTY_IDLE 0U
#define FAN_DUTY_LOW 30U
#define FAN_DUTY_MEDIUM 50U
#define FAN_DUTY_HIGH 100U

typedef enum {
    STATE_IDLE ,
    STATE_LOW,
    STATE_MEDIUM,
    STATE_HIGH
} FanState;
FanState currentState;
TIM_HandleTypeDef htim1;

volatile uint16_t adc_raw_value;   
volatile uint8_t adc_data_ready;    
uint8_t Fan_Duty_Cycle=0;
 
void FanController_Process(void);
float FanController_ReadTemperature(uint16_t adc_raw_value);
int main(){
ADC_HandleTypeDef hadc1;      
while(1){
HAL_ADC_Start(&hadc1);  
HAL_ADC_PollForConversion(&hadc1,10);            
adc_raw_value=HAL_ADC_GetValue(&hadc1);
FanController_Process();
HAL_Delay(500);
}
}
float FanController_ReadTemperature(uint16_t adc_raw_value){
float voltage=(adc_raw_value*ADC_VREF_MV)/( ADC_MAX_COUNTS);
adc_data_ready= (voltage/LM35_MV_PER_DEG_C);
return adc_data_ready;
}
void FanController_Process(void){
float temp=FanController_ReadTemperature(adc_raw_value);
if(temp<= TEMP_THRESH_LOW_C)
currentState=STATE_IDLE;
else if(temp> TEMP_THRESH_LOW_C && temp<= TEMP_THRESH_MEDIUM_C)
currentState=STATE_LOW;
else if(temp> TEMP_THRESH_MEDIUM_C && temp<= TEMP_THRESH_HIGH_C)
currentState=STATE_MEDIUM;
else
currentState=STATE_HIGH;
switch(currentState){
case STATE_IDLE: Fan_Duty_Cycle=FAN_DUTY_IDLE; break;
case STATE_LOW: Fan_Duty_Cycle=FAN_DUTY_LOW; break;
case STATE_MEDIUM: Fan_Duty_Cycle=FAN_DUTY_MEDIUM; break;
case STATE_HIGH: Fan_Duty_Cycle=FAN_DUTY_HIGH; break;
}
__HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_1,Fan_Duty_Cycle); 
}
