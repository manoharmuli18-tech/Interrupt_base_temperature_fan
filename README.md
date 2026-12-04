# Interrupt_base_temperature_fan
## Project Overview:-
- My goal to done this :-read a sensor and drive an output(FAN) using hardware timers ,NVIC,FSM instead of continous polling 

- This project demonstrates a system that continuosly monitors temperature without blocking cpu and automatically controls a DC fan using PWM.

- The STM32 board is used to obtain pratical experience with hardware timers,ADC,NVIC,GPIO and PWM peripherals

---

## Components Required:-

- STM32 development board
- Temperature sensor
- 12v battery
- DC motor with fan
- Connecting Wires
- PC for code compiled

## Hardware connection:-
- connect sensor Vs to STM32 (5V pin)
- connect sensor Vout (data) to A0 pin
- connect fan_PWM to PA_2 pin
- connect fan_tach to PB_12 pin
- connect fan_12v to battery_V+
- connect all fan,temperature,Battery GND to STM32 GND pin (for sharing same ground)
  
## Installation:-

- Open the project in STM32CubeIDE.
- open file,click on new,click on others, expand (create new STM32 project) folder,click on STM32 cube empty
- select board and type project name then click on finish
- expand project folder,then expand src folder,click on Miain.c file
- type code in editor
- Connect STM32 to PC via USB cable
- compile and Upload code to STM32
- Power the STM32 and adjust sensor value to rotate fan

## My Experience:-
- Detailed explanation and my rectified mistakes:-
- https://homeautomationesp32.blogspot.com/2026/12/interruptbasedtemperaturefan.html

## Licence:-

This project is licenced under the MIT License.
- see the [LICENSE](LICENSE) file.

---

## About the Developer:-

- **Name:** Venkata Manohar Reddy M
- **Email:** manoharmuli18@gmail.com
- **GitHub:** https://github.com/manoharmuli18-tech
- **LinkedIn:** https://www.linkedin.com/in/muli-manohar-57134a408
- **Portfolio:** https://manoharmuli18-tech.github.io/portifolio/
- **status:-** open to collaboration & freelance automation gigs!

---
---
## Acknowlegments:-
Thanks to the maker community and open source projects for inspiration.
