#include "my_src.h"


/* 1000 msec = 1 sec */
#define SLEEP_TIME_MS   1000

/* The devicetree node identifier for the "led0" alias. */
#define LED0_NODE DT_ALIAS(led0)
#define LED1_NODE DT_ALIAS(led1)
/*
 * A build error on this line means your board is unsupported.
 * See the sample documentation for information on how to fix this.
 */
static const struct gpio_dt_spec led_0 = GPIO_DT_SPEC_GET(LED0_NODE, gpios);
static const struct gpio_dt_spec led_1 = GPIO_DT_SPEC_GET(LED1_NODE, gpios);


void mySrcInit(void)
{
	int ret;

	if (!gpio_is_ready_dt(&led_0)) 
	{
		return;
	}
	if (!gpio_is_ready_dt(&led_1)) 
	{
		return;
	}

	ret = gpio_pin_configure_dt(&led_0, GPIO_OUTPUT_ACTIVE);
	if (ret < 0) 
	{
		return;
	}
	ret = gpio_pin_configure_dt(&led_1, GPIO_OUTPUT_ACTIVE);
	if (ret < 0) 
	{
		return;
	}
    ret = gpio_pin_set_dt(&led_1, 1);
    printf("led1 force ON ret=%d\n", ret);
}

void mySrcLoop(void)
{
	int ret;
	bool led_state = true;

    ret = gpio_pin_toggle_dt(&led_0);
    if (ret < 0) 
    {
        return;
    }
    ret = gpio_pin_toggle_dt(&led_1);
    if (ret < 0) 
    {
        return;
    }

    led_state = !led_state;
    printf("LED state: %s\n", led_state ? "ON" : "OFF");
    k_msleep(SLEEP_TIME_MS);
}
