#ifndef USER_AP_H
#define USER_AP_H



// zephyr 폴더에 위치하고 있음
#include <zephyr/kernel.h>
#include <zephyr/device.h>
#include <zephyr/drivers/gpio.h>
#include <zephyr/sys/util.h>
#include <zephyr/sys/printk.h>
#include <inttypes.h>


void apInit(void);
void apLoop(void);


#endif /* USER_AP_H */