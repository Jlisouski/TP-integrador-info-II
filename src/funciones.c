#include "lib.h"

void init_mcu(void){
	GpioInitStructure_AVR puerto;
	
	puerto.port = PORT_A;
	puerto.modo = avr_GPIO_mode_Output;
	puerto.pines = RELAY;
	init_gpio(puerto);
	
	puerto.port = PORT_A;
	puerto.modo = avr_GPIO_mode_Input;
	puerto.pines = PUERTA | BOTON;
	init_gpio(puerto);
	
	SystickInitStructure_AVR base;
	base.time_ms = 1000;	//intervalos de 1 seg
	base.timernumber = avr_TIM1;
	base.avr_systick_handler = mySystick;
	init_Systick_timer(base);

	sei();
}

alarma_t inicio(void){
	alarma_t alarma;
	alarma.boton = 0;
	alarma.estado = 0;
	//alarma.memoria = 1;
	alarma.puerta = 0;
	alarma.relay = 0;
	alarma.timer=0;

	return alarma;
}

char f_memoria(void){
	uint8_t memo = 1;
	memo = eeprom_read_byte(&eepromc);
	return memo;
}

char f_bloqueo(void){
	//alarma.relay = 1;
	//alarma.memoria = 1;
	char boton;
	//set_pin(avr_GPIO_A, RELAY);
	avr_GPIOA_OUT_0 = 1;	//relay == 1
	char memo=1;
	eeprom_write_byte(&eepromc, memo);
	boton = BOTON_INPUT;
	return boton;
}

char f_habilitado(){
	//alarma.relay = 0;
	//alarma.memoria = 0;
	//alarma.tiempo = 0;
	char puerta;
	char memo=0;
	//clear_pin(PORT_A, RELAY);
	avr_GPIOA_OUT_0 = 0;
	eeprom_write_byte(&eepromc, memo);
	puerta = PUERTA_INPUT;
	return puerta;
}

void f_contador(){
	//alarma.memoria=1;
	//Inicializa timer con t_set
	tiempo=0;
	char memo;
	
	memo=1;
	eeprom_write_byte(&eepromc, memo);
	return;
}

 void mySystick(void){
 	 tiempo += 1;
}
