#include "lib.h"

estados_t f_est_memoria(alarma_t alarma){

	alarma.mem = f_memoria();
	
	if(alarma.mem == 0){
		f_contador();
		return contador;
		} else {
		f_bloqueo();
		return bloqueo;
	}
};

estados_t f_est_bloqueo(alarma_t alarma){

	alarma.relay=1;
	alarma.mem=1;
	alarma.boton = f_bloqueo();
	
	if(alarma.boton == 0){
		return bloqueo;
		} else {
		return habilitado;
	}
};

estados_t f_est_habilitado(alarma_t alarma){
	
	alarma.puerta = f_habilitado();

	if(alarma.puerta == 0){
			f_contador();
			return contador;
		} else {
			return habilitado;
	}
};
 
estados_t f_est_contador(alarma_t alarma){
	alarma.timer = tiempo;
	if(alarma.timer >= T_SET){
		return bloqueo;
		} else {
		return contador;
	}

};