/* 
 * File:   PWM.h
 * Author: E306-PC5
 *
 * Created on 21 octobre 2026, 14:10
 */

#ifndef PWM_H
#define	PWM_H
#define MOTEUR_DROIT 0
#define MOTEUR_GAUCHE 1
void InitPWM(void);
//void PWMSetSpeed(float,int);
void PWMUpdateSpeed();
void PWMSetSpeedConsigne (float,char);

#endif	/* PWM_H */

