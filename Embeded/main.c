#include <stdio.h>
#include <stdlib.h>
#include <xc.h>
#include "ChipConfig.h"
#include "IO.h"
#include "timer.h"
#include "PWM.h"
#include "ADC.h"

int main (void){

    //Initialisation oscillateur

    InitOscillator();
    InitTimer23();
    InitTimer1();
    // Configuration des input et output (IO)
    
    InitIO();
    LED_BLANCHE_1 = 1;
    LED_BLEUE_1 = 1;
    LED_ORANGE_1 = 1;
    LED_ROUGE_1 = 1;
    LED_VERTE_1 = 1;
    

    LED_BLANCHE_2 = 1;
    LED_BLEUE_2 = 1;
    LED_ORANGE_2 = 1;
    
    LED_ROUGE_2 = 1;
    LED_VERTE_2 = 1;
    
    InitTimer1();
    InitPWM();
    InitADC1();
    
    unsigned int ADCValue0, ADCValue1, ADCValue2;
    // Boucle Principale
    while(1)
    {
        if (ADCIsConversionFinished()){
            ADCClearConversionFinishedFlag();
            unsigned int * result = ADCGetResult();
            ADCValue0 = result[0];
            ADCValue1 = result[1];
            ADCValue2 = result[2];
        }
        
        if (ADCValue0 > 0x384){
            LED_BLANCHE_2 = 1;
        }else{
            LED_BLANCHE_2 = 0;
         }
        
        if (ADCValue1 > 0x384){
            LED_BLEUE_2 = 1;
        }else{
            LED_BLEUE_2 = 0;
        }
        
        if (ADCValue2 > 0x384){
            LED_ORANGE_2 = 1;
        }else{
            LED_ORANGE_2 = 0;
        }
   
  
    } // fin main
}