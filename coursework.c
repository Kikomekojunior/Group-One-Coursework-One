#include <stdio.h>
/*CONSTANTS*/
#define GROUP_NUMBER "G01"
#define STAGE_NAME "Nakasero Lower Market Boda Stage"
/*Distance(km) and fares (UGX)*/
#define SHORT_MAX_KM 3.0
#define MEDIUM_MAX_KM 8.0

#define SHORT_FARE 2000.0
#define MEDIUM_FARE 4000.0
#define LONG_FARE 7000.0
/*Night surcharge rules (24 hours)*/
#define NIGHT_START_HOUR 20
#define  NIGHT_SURCHARGE 1000.0 
/*Client extensions*/
#define LUGGAGE_FEE 1000.0
#define RETURN_DISCOUNT_RATE 0.10

int main(void){
    double distance;
    int start_hour;
    int has_luggage;
    int is_return;
    
}