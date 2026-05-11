#include "user_pwm.h"

// PWM_SEC
static const struct pwm_dt_spec my_pwm_led = PWM_DT_SPEC_GET(DT_ALIAS(my_pwm_led));


void pwmInit(void)
{
    int ret = 0;

    ret = pwm_is_ready_dt(&my_pwm_led);
    if (ret == 0)
    {
        printk("error pwm is not avalaible\r\n");
    }
    else
    {
        printk("Now pwm is avalaible\r\n");
    }
    // pwm_set_dt(&my_pwm_led, 1000000000, 1000000000 / 2);
    
    pwm_set(my_pwm_led.dev, my_pwm_led.channel, PWM_SEC(1), PWM_MSEC(5), my_pwm_led.flags);
}

void pwmLoop(void)
{
    k_sleep(K_SECONDS(1));
}