#include "stm32f1xx.h"                  // Device header
#include "stm32f1xx_hal.h"
#include "stm32f1xx_hal_conf.h"
#include "utils.h"
#include "test.h"
#include "OLED.h"
#include "IIC.h"

int main()
{
	//stand process
	Standard_process();

	//work code
	__HAL_RCC_GPIOA_CLK_ENABLE();
	GPIO_InitTypeDef test_gpio = {
		.Mode = GPIO_MODE_OUTPUT_PP,
		.Pin = GPIO_PIN_6,
		.Pull = GPIO_NOPULL,
		.Speed = GPIO_SPEED_FREQ_HIGH,
	};
	HAL_GPIO_Init(GPIOA, &test_gpio);
	while(1) {
		HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_6);
		HAL_Delay(2000);
	}
	return 0;
}