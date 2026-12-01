#ifndef LIBRERIA
#define LIBRERIA

#include <avr/eeprom.h>
#include <stdio.h>
#include "avr_api/avr_api.h"

#define PORT_A avr_GPIO_A
#define RELAY avr_GPIO_PIN_0
#define PUERTA avr_GPIO_PIN_1
#define BOTON avr_GPIO_PIN_2
#define PUERTA_INPUT avr_GPIOA_IN_1
#define BOTON_INPUT avr_GPIOA_IN_2
#define T_SET 30	//En segundos

typedef struct{
	char timer;
	char mem;
	char relay;
	char boton;
	char puerta;
	char estado;
}alarma_t;

typedef enum{
	memoria=0,
	bloqueo=1,
	habilitado=2,
	contador=3
}estados_t;

estados_t f_est_memoria(alarma_t);
estados_t f_est_bloqueo(alarma_t);
estados_t f_est_habilitado(alarma_t);
estados_t f_est_contador(alarma_t);

estados_t (*f_estado[4])();

void init_mcu(void);
alarma_t inicio(void);
char f_memoria(void);
char f_bloqueo(void);
char f_habilitado(void);
void f_contador(void);
void mySystick(void);

extern char tiempo;
extern char EEMEM eepromc;
	
#endif