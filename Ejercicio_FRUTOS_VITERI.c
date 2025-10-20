#include <stdio.h>
 
int main() {
    int agenda[5][8] = {0}; 
    int opcion = -1;
    int dia, franja;
    int i, j;
 
    while (1) {
    
        printf("   AGENDA SEMANAL - PASEO DE PERROS\n");
        printf("   (Lunes a Viernes / 09:00 - 18:00)\n");

        printf("Menu de opciones:\n");
        printf(" 1) Agendar contrato\n");
        printf(" 2) Mostrar agenda\n");
        printf(" 0) Salir\n");
    
        printf("Seleccione una opcion: ");
 
        if (scanf("%d", &opcion) != 1) {
            int c; while ((c = getchar()) != '\n' && c != EOF) {}
            printf("\nEntrada invalida. Intentalo nuevamente.\n");
            continue;
        }
 
        if (opcion == 0) {
            printf("\nSaliendo...\n");
            break;
        }
        else if (opcion == 2) {
            printf("\nAGENDA (0=LIBRE, 1=OCUPADO)\n\n");
 
            printf("          ");
            for (j = 0; j < 8; j++) {
                int h_ini = 9 + j;
                int h_fin = h_ini + 1;
                printf("%02d-%02d ", h_ini, h_fin);
            }
            printf("\n");
 
            for (i = 0; i < 5; i++) {
                if (i == 0) printf("Lunes     ");
                else if (i == 1) printf("Martes    ");
                else if (i == 2) printf("Miercoles ");
                else if (i == 3) printf("Jueves    ");
                else if (i == 4) printf("Viernes   ");
 
                for (j = 0; j < 8; j++) {
                    printf("   %d   ", agenda[i][j]);
                }
                printf("\n");
            }
 
            printf("\nGuia para las franjas:\n");
            printf(" 1: 09-10  2: 10-11  3: 11-12  4: 12-13\n");
            printf(" 5: 13-14  6: 14-15  7: 15-16  8: 17-18\n");
        }
        else if (opcion == 1) {
           
            do {
                printf("\nIngresa el dia (1=Lunes, 2=Martes, 3=Miercoles, 4=Jueves, 5=Viernes): ");
                if (scanf("%d", &dia) != 1) {
                    int c; while ((c = getchar()) != '\n' && c != EOF) {}
                    printf("Entrada invalida. Operacion cancelada.\n");
                    dia = 0; 
                    continue;
                }
                if (dia < 1 || dia > 5) {
                    printf("Dia fuera de rango. Debe ser entre 1 y 5.\n");
                }
            } while (dia < 1 || dia > 5);
 
           
            do {
                printf("Ingrese la franja (1=09-10, 2=10-11, ..., 8=17-18): ");
                if (scanf("%d", &franja) != 1) {
                    int c; while ((c = getchar()) != '\n' && c != EOF) {}
                    printf("Entrada invalida. Operacion cancelada.\n");
                    franja = 0; 
                    continue;
                }
                if (franja < 1 || franja > 8) {
                    printf("Franja fuera de rango. Debe ser entre 1 y 8.\n");
                }
            } while (franja < 1 || franja > 8);
 
            int d = dia - 1;
            int f = franja - 1;
 
            if (agenda[d][f] == 1) {
                printf("No se puede bro: ese horario ya esta OCUPADO.\n");
            } else {
                agenda[d][f] = 1;
                printf("Agendado con exito (Dia %d, Franja %d).\n", dia, franja);
            }
        }
        else {
            printf("\nOpcion no valida. Intentalo nuevamente.\n");
        }
    }
 
    return 0;
}
