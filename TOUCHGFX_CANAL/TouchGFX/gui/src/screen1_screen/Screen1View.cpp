#include <gui/screen1_screen/Screen1View.hpp>



Screen1View::Screen1View()
{

}

void Screen1View::setupScreen()
{
    Screen1ViewBase::setupScreen();
}

void Screen1View::tearDownScreen()
{
    Screen1ViewBase::tearDownScreen();
}


extern uint8_t suiche;
extern uint32_t tft_count;
extern float voltaje;

#include "main.h"

void Screen1View::CAMBIAPANTALLA()
{

	if(HAL_GPIO_ReadPin(SW_GPIO_Port, SW_Pin)==0)
		{


if (uwTick-tft_count>500)
{
		switch (suiche) {
			case 1:
				  suiche =2;
				  tft_count=uwTick;
				  handleKeyEvent(suiche);
				  break;

			}
}

		}


}


void Screen1View:: LED_()
{
	if (toggleButton1.getState()==1) HAL_GPIO_WritePin(LED_GPIO_Port, LED_Pin, GPIO_PIN_RESET);
	else HAL_GPIO_WritePin(LED_GPIO_Port, LED_Pin, GPIO_PIN_SET);

}




void Screen1View:: VOLTAJE()
{
VOLTIOS.setValue(voltaje);
VOLTIOS.invalidate();
//muestra enteros
 // Unicode::snprintf(VOLT_TEXTBuffer, VOLT_TEXT_SIZE, "%d", (int)voltaje);

//muestra flotantes
float  valor=voltaje*3.3/100.0;
     Unicode::snprintfFloat(VOLT_TEXTBuffer, VOLT_TEXT_SIZE, "%.1f%", valor);

VOLT_TEXT.invalidate();

}
