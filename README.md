# Bare-Metal STM32 Programming -- STM32F446RET6

**Learning Embedded Systems Programming from Register Level to Practical
Applications**

This repository documents my journey into bare-metal embedded systems
programming using the **STM32F446RET6 microcontroller**. The goal is to
understand how microcontrollers work internally by programming hardware
registers directly, without relying on high-level libraries such as
STM32 HAL.

The focus is on the ARM Cortex-M4 architecture, memory-mapped
peripherals, register manipulation, low-level hardware configuration,
and practical experiments.

## 🎯 Learning Objectives

-   Understand the architecture of ARM Cortex-M4 microcontrollers.
-   Program STM32 microcontrollers at register level.
-   Understand memory-mapped peripherals and hardware registers.
-   Configure and control GPIO peripherals.
-   Understand clock configuration and the Reset and Clock Control (RCC)
    peripheral.
-   Implement serial communication using USART.
-   Interface with analog signals using ADC.
-   Develop reusable bare-metal peripheral drivers.
-   Build a strong foundation in embedded systems and firmware
    development.

## 🛠️ Hardware & Development Environment

  Component              Description
  ---------------------- -----------------------------
  Microcontroller        STM32F446RET6
  Development Board      STM32 Nucleo-64
  MCU Architecture       ARM Cortex-M4
  Programming Language   C
  IDE                    STM32CubeIDE
  Programming Approach   Bare-Metal / Register-Level
  Debugging              ST-LINK
  Reference Manual       RM0390

## 📚 Topics Covered

### 1. GPIO -- General Purpose Input/Output

-   Enabling peripheral clocks through RCC.
-   Understanding GPIO registers.
-   Configuring GPIO pins as inputs and outputs.
-   Controlling LEDs using the output data register (ODR).
-   Reading button states using the input data register (IDR).
-   Configuring pin modes using MODER.
-   Understanding pull-up and pull-down resistors.

### 2. RCC -- Reset and Clock Control

-   Understanding the STM32 clock architecture.
-   Enabling peripheral clocks.
-   Understanding AHB and APB buses.
-   Peripheral clock configuration.
-   Understanding clock frequencies and their relationship with
    peripherals.

### 3. USART -- Universal Synchronous/Asynchronous Receiver/Transmitter

-   USART peripheral clock configuration.
-   Configuring GPIO alternate functions.
-   Understanding USART control and status registers.
-   Configuring baud rates using BRR.
-   Transmitting data using USART.
-   Understanding TXE and transmission status flags.
-   Developing a basic UART driver.

### 4. ADC -- Analog-to-Digital Converter

-   Understanding analog-to-digital conversion.
-   Configuring GPIO pins for analog mode.
-   Enabling ADC peripheral clocks.
-   Configuring ADC control registers.
-   Selecting ADC input channels.
-   Starting ADC conversions.
-   Reading conversion results through the ADC data register.
-   Converting ADC readings into voltage values.

## 📂 Repository Structure

``` text
Bare-Metal-Programming-STM32/
│
├── GPIO/
│   ├── LED_Blink/
│   ├── Button_Input/
│   └── GPIO_Register_Configuration/
│
├── RCC/
│   └── Clock_Configuration/
│
├── USART/
│   ├── UART_Transmit/
│   └── UART_Driver/
│
├── ADC/
│   ├── ADC_Configuration/
│   └── ADC_Voltage_Reading/
│
├── Drivers/
│   ├── Inc/
│   └── Src/
│
├── README.md
└── LICENSE
```

*The directory structure will evolve as more peripherals and projects
are implemented.*

## 💻 Programming Approach

This repository emphasizes direct hardware register manipulation.

For example, enabling the GPIOA peripheral clock:

``` c
RCC->AHB1ENR |= (1U << 0);
```

Configuring PA5 as an output:

``` c
GPIOA->MODER &= ~(3U << (5U * 2U));
GPIOA->MODER |=  (1U << (5U * 2U));
```

Controlling the output:

``` c
GPIOA->ODR |= (1U << 5);   // LED ON
GPIOA->ODR &= ~(1U << 5);  // LED OFF
```

The objective is not simply to make the hardware work, but to understand
what happens inside the microcontroller when each register is
configured.

## 🚀 Projects & Practical Experiments

  -----------------------------------------------------------------------
  Project                 Description             Status
  ----------------------- ----------------------- -----------------------
  GPIO LED Control        Controlling LEDs        Completed
                          through GPIO registers  

  GPIO Button Input       Reading digital input   Completed
                          signals                 

  UART Communication      Serial communication    Completed
                          using USART2            

  ADC Configuration       Reading analog signals  Completed
                          using ADC1              

  ADC Voltage Measurement Converting ADC readings Completed
                          into voltage            

  Peripheral Driver       Developing reusable     In Progress
  Development             low-level drivers       
  -----------------------------------------------------------------------

## 📖 Learning Resources

-   STM32F446RE Datasheet
-   STM32F4 Reference Manual (RM0390)
-   ARM Cortex-M4 Technical Reference Manual
-   STM32 Programming Manuals
-   STM32CubeIDE Documentation

## 🔭 Future Learning Roadmap

-   [ ] Advanced GPIO configuration
-   [ ] External interrupts (EXTI)
-   [ ] NVIC interrupt handling
-   [ ] General-purpose timers
-   [ ] PWM generation
-   [ ] Input capture and output compare
-   [ ] I2C communication
-   [ ] SPI communication
-   [ ] DMA
-   [ ] Watchdog timers
-   [ ] Low-power modes
-   [ ] Embedded systems project development

## 📄 License

This repository is licensed under the [MIT License](LICENSE). You are free to use, modify, and distribute the code in accordance with its terms.

## 👨‍💻 About This Repository

This is a practical learning repository documenting my progress from
programming fundamentals to developing low-level embedded firmware.

My approach is simple:

**Understand the hardware. Read the reference manual. Configure the
registers. Write the code. Test the results.**

Understanding what happens beneath high-level abstractions is an
important part of becoming a capable embedded systems engineer.

------------------------------------------------------------------------

**Platform:** STM32F446RET6\
**Language:** C\
**Focus:** Bare-Metal Programming \| Embedded Systems \| Microcontroller
Architecture
