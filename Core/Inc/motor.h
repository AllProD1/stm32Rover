
#ifndef __MOTOR_H
#define __MOTOR_H


/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"
#include <stdbool.h>          // add this

void forward(void);
void backward(void);
void stop(void);
void turn_around(void);
void set_default_motor_speed(void);
extern uint8_t left_turn_active; // for turn signals, 0 = off, 1 = blinking
extern uint8_t right_turn_active;
extern double left_percentage;
extern double right_percentage;
void set_motor_speed(double percents[]);
void turn_right(void);
void turn_left(void);
void drive(void);
extern bool tt_control;

#endif /* __MOTOR_H */
