#ifndef USER_PWM_H
#define USER_PWM_H


#include <zephyr/kernel.h>
#include <zephyr/sys/printk.h>
#include <zephyr/device.h>
#include <zephyr/drivers/pwm.h>


void pwmInit(void);
void pwmLoop(void);


#endif