#include "main.h"
#include "stm32f0xx_it.h"

extern CAN_HandleTypeDef hcan;
extern UART_HandleTypeDef huart1;

void SysTick_Handler(void)
{
  HAL_IncTick();
}

void USB_IRQHandler(void)
{
  HAL_CAN_IRQHandler(&hcan);
}

void USART1_IRQHandler(void)
{
  HAL_UART_IRQHandler(&huart1);
}
