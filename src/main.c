#include "lib.h"

char EEMEM eepromc;
char tiempo=0;

int main(){
	alarma_t alarma;
	estados_t estado = memoria;
	alarma = inicio();
	init_mcu();

	while(1){
		switch(estado){
			case memoria: estado = f_est_memoria(alarma);
			break;
			case bloqueo: estado = f_est_bloqueo(alarma);
			break;
			case habilitado: estado = f_est_habilitado(alarma);
			break;
			case contador: estado = f_est_contador(alarma);
			break;
		}
	}
}