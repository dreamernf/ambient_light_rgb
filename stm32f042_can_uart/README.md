# STM32F042 CAN + UART1 Cube HAL project

Минимальный проект для STM32CubeIDE под STM32F042 с инициализацией:

- CAN: 100 kbit/s при тактировании PCLK = 48 MHz
- USART1: 115200 baud, 8N1
- Системная частота: 48 MHz от HSI48

## Пины по умолчанию

- CAN_RX: PA11
- CAN_TX: PA12
- USART1_TX: PA9
- USART1_RX: PA10

## Открытие в STM32CubeIDE

1. `File -> Import -> Existing Projects into Workspace`.
2. Выберите папку `stm32f042_can_uart`.
3. При необходимости откройте `stm32f042_can_uart.ioc` в CubeMX/CubeIDE и сгенерируйте проект под вашу точную модель STM32F042.

В `Core/Src/main.c` уже прописаны функции `MX_CAN_Init()` и `MX_USART1_UART_Init()` с нужными скоростями.
