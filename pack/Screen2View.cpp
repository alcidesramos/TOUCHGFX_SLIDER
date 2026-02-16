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


void Screen2View::PWM(int value)
{

	Unicode::snprintf(slider_textBuffer, SLIDER_TEXT_SIZE, "%d", value);
	//  Unicode::snprintfFloat(slider_textBuffer, SLIDER_TEXT_SIZE, "%.1f", value);
	  slider_text.invalidate();

}

extern float voltios;
void Screen2View:: graficar()
{
	grafica.addDataPoint((float)(voltios*3.3/100.0));
	  grafica.invalidate();

}
