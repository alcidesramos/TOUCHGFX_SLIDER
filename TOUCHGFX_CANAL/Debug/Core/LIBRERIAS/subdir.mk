################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/LIBRERIAS/TouchGFX_DataTransfer.c \
../Core/LIBRERIAS/adc_x.c \
../Core/LIBRERIAS/ili9341.c \
../Core/LIBRERIAS/uart.c \
../Core/LIBRERIAS/xpt2046.c 

C_DEPS += \
./Core/LIBRERIAS/TouchGFX_DataTransfer.d \
./Core/LIBRERIAS/adc_x.d \
./Core/LIBRERIAS/ili9341.d \
./Core/LIBRERIAS/uart.d \
./Core/LIBRERIAS/xpt2046.d 

OBJS += \
./Core/LIBRERIAS/TouchGFX_DataTransfer.o \
./Core/LIBRERIAS/adc_x.o \
./Core/LIBRERIAS/ili9341.o \
./Core/LIBRERIAS/uart.o \
./Core/LIBRERIAS/xpt2046.o 


# Each subdirectory must supply rules for building sources it contributes
Core/LIBRERIAS/%.o Core/LIBRERIAS/%.su Core/LIBRERIAS/%.cyclo: ../Core/LIBRERIAS/%.c Core/LIBRERIAS/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F411xE -c -I../Core/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -I"D:/PRUEBAS/TOUCHGFX_SLIDER/TOUCHGFX_CANAL/Core/LIBRERIAS" -I../TouchGFX/App -I../TouchGFX/target/generated -I../TouchGFX/target -I../Middlewares/ST/touchgfx/framework/include -I../TouchGFX/generated/fonts/include -I../TouchGFX/generated/gui_generated/include -I../TouchGFX/generated/images/include -I../TouchGFX/generated/texts/include -I../TouchGFX/generated/videos/include -I../TouchGFX/gui/include -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Core-2f-LIBRERIAS

clean-Core-2f-LIBRERIAS:
	-$(RM) ./Core/LIBRERIAS/TouchGFX_DataTransfer.cyclo ./Core/LIBRERIAS/TouchGFX_DataTransfer.d ./Core/LIBRERIAS/TouchGFX_DataTransfer.o ./Core/LIBRERIAS/TouchGFX_DataTransfer.su ./Core/LIBRERIAS/adc_x.cyclo ./Core/LIBRERIAS/adc_x.d ./Core/LIBRERIAS/adc_x.o ./Core/LIBRERIAS/adc_x.su ./Core/LIBRERIAS/ili9341.cyclo ./Core/LIBRERIAS/ili9341.d ./Core/LIBRERIAS/ili9341.o ./Core/LIBRERIAS/ili9341.su ./Core/LIBRERIAS/uart.cyclo ./Core/LIBRERIAS/uart.d ./Core/LIBRERIAS/uart.o ./Core/LIBRERIAS/uart.su ./Core/LIBRERIAS/xpt2046.cyclo ./Core/LIBRERIAS/xpt2046.d ./Core/LIBRERIAS/xpt2046.o ./Core/LIBRERIAS/xpt2046.su

.PHONY: clean-Core-2f-LIBRERIAS

