#include <stdio.h>
#include <stdlib.h>
#include "pcb.h"
#include "machine.h"
#include "scheduler.h"

struct Thread *haria;

void Scheduler(struct Machine makina){
    for(int i = 0; i < makina.cpu_kop; i++){
        for(int j = 0; j < makina.cpus->core_kop; j++){
            for(int z = 0; z < makina.cpus->cores->h_kop; z++){
                haria = &makina.cpus[i].cores[j].threads[z];
                if(haria->okupatuta == 0 && kop > 0){
                    haria->pcb= lista[0];
                    haria->okupatuta = 1;
                    for(int k = 0; k < kop; k++){
                        lista[k] = lista[k+1];
                    }
                    kop--;
                }else{
                    haria->pcb.exekuziodenb--;
                    if(haria->pcb.exekuziodenb == 0){
                        haria->okupatuta = 0;
                        haria->pcb.pid = 0;
                    }
                }
                printf("Hari: %d, Libre: %d, Pid: %d\n", haria->tid, haria->okupatuta, haria->pcb.pid);
            }
        }
    }
    printf("\n");
}



