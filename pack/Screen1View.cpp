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

float voltios;
void Screen1View::voltaje()
{

	textProgress1.setValue(voltios);
	textProgress1.invalidate();
    volt.setValue(voltios);
    volt.invalidate();
    float  valor=voltios*3.3/100.0;
   //muestra enteros
  //   Unicode::snprintf(volt_textBuffer, VOLT_TEXT_SIZE, "%d", voltios);
  //muestra flotantes
     Unicode::snprintfFloat(volt_textBuffer, VOLT_TEXT_SIZE, "%.1f", valor);
    volt_text.invalidate();

}


#include  "main.h"

void Screen1View::LUZ()
{
if (LED.getState()==1)  HAL_GPIO_WritePin(OUT_GPIO_Port, OUT_Pin,  GPIO_PIN_RESET);
else  HAL_GPIO_WritePin(OUT_GPIO_Port, OUT_Pin,  GPIO_PIN_SET);
LED.invalidate();

}
