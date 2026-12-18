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

    double base_fare;
    double night_charge = 0.0;
    double luggage_charge = 0.0;
    double subtotal;
    double return_discount = 0.0;
    double total_fare;
    const char *band_label;
    printf("\n======================================================\n");
    printf("\n    BODA-BODA STAGE FARE CALCULATOR    \n");
    printf("Stage: %-38s\n", STAGE_NAME);
    printf("Group: %-38s\n", GROUP_NUMBER);
    printf("======================================================\n");
    printf("Enter distance (km): ");
    if (scanf("%lf", &distance) != 1 || distance <= 0.0) {
        printf("Invalid input for distance. Please enter a positive number.\n");
        return 1;

    }
    printf("Enter trip start hour(0 to 23):");
    if (scanf("%d", &start_hour) != 1 || start_hour < 0 || start_hour >23){
        printf("Invalid input: Start hour must be an integer between 0 and 23\n");
        return 1;
    }
    printf("Carrying heavy luggage?(1=Yes, 0=No):");
    if (scanf("%d",&has_luggage)!=1 || (has_luggage != 0 && has_luggage!=1)){
        printf("Invalid input: Enter 1 for Yes or 0 for No.\n");
        return 1;
    }
    printf("Is this a return trip?(1=Yes, 0=No):");
    if (scanf("%d",&is_return)!=1 || (is_return != 0 && is_return!=1)){
        printf("Invalid input: Enter 1 for Yes or 0 for No.\n");
        return 1;
    }
 /*Distance Band*/
    if(distance<=SHORT_MAX_KM){
        base_fare = SHORT_FARE;
        band_label = "Short Distance";
    }
    else if(distance<=MEDIUM_MAX_KM){
        base_fare = MEDIUM_FARE;
        band_label = "Medium Distance";
    }
    else{
        base_fare = LONG_FARE;
        band_label = "Long Distance";
    }
/*Night Surcharge Check*/
    if(start_hour>=NIGHT_START_HOUR){
    night_charge=NIGHT_SURCHARGE;
}

    printf("Total Fare: %.2f UGX\n", total_fare);
    /*Client Extensions Calculation*/
    if(has_luggage==1){
        luggage_charge=LUGGAGE_FEE;
    }
    subtotal=base_fare+night_charge+luggage_charge;
    if (is_return==1) 
    {
    return_discount = subtotal * RETURN_DISCOUNT_RATE;
    }
    total_fare= subtotal - return_discount;
    /*Fare Slip*/
    printf("============================================================\n");
    printf("                PASSENGER FARE SLIP\n");
    printf("============================================================\n");
    printf("            Distance: %.2f km\n", distance);
    printf("            Base Fare: %.2f UGX\n", base_fare);
    printf("            Night Charge: %.2f UGX\n", night_charge);
    printf("            Luggage Charge: %.2f UGX\n", luggage_charge);
    printf("            Subtotal: %.2f UGX\n", subtotal);
    printf("            Return Discount: %.2f UGX\n", return_discount);
    printf("            Total Fare: %.2f UGX\n", total_fare)                ;
    printf("            Distance Band: %s\n", band_label)                   ;
    printf("============================================================\n");
    printf("======================================================\n");
    printf("PASSENGER FARE SLIP\n");
    printf("======================================================\n");
    printf("Distance: %.2f km\n", distance);
    printf("Base Fare: %.2f UGX\n", base_fare);
    printf("Night Charge: %.2f UGX\n", night_charge);
    printf("Luggage Charge: %.2f UGX\n", luggage_charge);
    printf("Subtotal: %.2f UGX\n", subtotal);
    printf("Return Discount: %.2f UGX\n", return_discount);
    printf("Distance Band: %s\n", band_label);
    printf("======================================================\n");


}
