#ifndef MY_SRC_H
#define MY_SRC_H


#include <stdio.h>
#include <zephyr/kernel.h>
#include <zephyr/drivers/gpio.h>


void mySrcInit(void);
void mySrcLoop(void);


#endif /* MY_SRC_H */