#include <stdio.h>
#include "Boxes.h"
#include "Truck.h" 

int main(){


FILE* truckF = fopen("data/Truck.csv", "r");         //Aufruf für Truck.csv

 if (truckF == NULL){                                //falls das dokument nicht geöffnet werden kann
    printf ("file für truck konnte nicht geöffnet werden"); 
  return 1;
 }
char header[256]; 
fgets(header, sizeof(header),truckF);
 Truck truck1 = {0};                                //nur ein truck
fscanf(truckF, "%d", &truck1.MaxSpace);       // erste Zahl: ohne Komma
fscanf(truckF, " ,%d", &truck1.MaxWeight);    // ab hier: mit Komma
fscanf(truckF, " ,%d", &truck1.width);
fscanf(truckF, " ,%d", &truck1.length); 

printf("%d, %d, %d, %d", truck1.MaxSpace, truck1.MaxWeight, truck1.width, truck1.length);          //zum checken ob es funktioniert

FILE *boxF = fopen("data/boxes.csv", "r");  //file für Pakete 

if (boxF == NULL){
  printf("file für Paket konnte nicht geöffnet werden"); 
  return 1; 
}
Paket boxesMax [256] = {0}; 
fscanf

 
 return 0; 

}
