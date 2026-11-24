/* 
 * File:   ADC.h
 * Author: E306-PC5
 *
 * Created on 24 novembre 2026, 10:22
 */

#ifndef ADC_H
#define	ADC_H
void InitADC1(void);
void ADC1StartConversionSequence();
void __attribute__((interrupt, no_auto_psv)) _AD1Interrupt(void);
#endif	/* ADC_H */

