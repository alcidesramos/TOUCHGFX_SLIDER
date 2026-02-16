#include <gui/screen2_screen/Screen2View.hpp>

Screen2View::Screen2View()
{

}

void Screen2View::setupScreen()
{
    Screen2ViewBase::setupScreen();
}

void Screen2View::tearDownScreen()
{
    Screen2ViewBase::tearDownScreen();
}

extern uint8_t suiche;
extern uint32_t tft_count;
char texto_tft[50];
extern  uint16_t velocidad;
extern uint8_t flag_velo;


#include "uart.h"
extern UART_HandleTypeDef huart1;

#include "main.h"
void Screen2View::CAMBIAPANTALLA()
{

	if (HAL_GPIO_ReadPin(SW_GPIO_Port, SW_Pin)==0)

	{
		if (uwTick-tft_count>500)
	  {
		switch (suiche) {
			case 2:
				  suiche =1;
				  tft_count=uwTick;
				  handleKeyEvent(suiche);
				  break;


			}

	  }

			}


}

void Screen2View::CAMBIA_VELOCIDAD(int value)
{

//primera forma
	//sprintf(texto_tft,"VELOCIDAD=%d\r\n",value);
	 // uartx_write_text(&huart1,texto_tft);

	//segunda forma
    flag_velo=1;
velocidad=value;

Unicode::snprintf(SLIDER_TEXTBuffer, SLIDER_TEXT_SIZE, "%d", value);
	//  Unicode::snprintfFloat(slider_textBuffer, SLIDER_TEXT_SIZE, "%.1f", value);
     SLIDER_TEXT.invalidate();


}
