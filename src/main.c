#include "lib.h"

char EEMEM eepromc;
char tiempo=0;

int main(){
	alarma_t alarma;
	estados_t estado = memoria;
	alarma = inicio();
	f_estado[0] = f_est_memoria;
	f_estado[1] = f_est_bloqueo;
	f_estado[2] = f_est_habilitado;
	f_estado[3] = f_est_contador;
	init_mcu();

	while(1){
		estado = f_estado[estado]();
	}
}