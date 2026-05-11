#include "ap.h"
#include "zephyr/kernel.h"  // kernel..
#include "zephyr/device.h"  // device tree
#include "zephyr/drivers/gpio.h"  // gpio

#include "zephyr/sys/printk.h"
#include "zephyr/sys/util.h"

#include "inttypes.h"

#include "button.h"

// static const struct gpio_dt_spec button_inst = GPIO_DT_SPEC_GET(DT_ALIAS(sw0), gpios);
// static const struct gpio_dt_spec led_0 = GPIO_DT_SPEC_GET_OR(DT_ALIAS(led0), gpios, {0});
// gpio dt spec inst get or이 아니라 gpio dt spec get or매크로를 사용해야한다.
// static const struct gpio_dt_spec led_0 = GPIO_DT_SPEC_INST_GET_OR(DT_ALIAS(led0), gpios, {0});

// static struct gpio_callback gpio_callback;

// void gpio_init_callback(struct gpio_callback *callback,
// 				      gpio_callback_handler_t handler,
// 				      gpio_port_pins_t pin_mask)
// {

// }
void ap_gpio_callback_handler(const struct device *port, struct gpio_callback *cb, gpio_port_pins_t pins)
{
    printk("button clicked\n");
};

void apInit(void)
{
    buttonInit();

    // // gpio is function들은 true false query이다. 나머지들은 success일때 0을 리턴하는듯
    // // gpio device tree check
    // if (gpio_is_ready_dt(&button_inst) == false)
    // {
    //     printk("not ready button inst\n");
    // }
    // else
    // {
    //     printk("ready button inst\n");
    // }
    // // gpio exti는 input으로 받은뒤 이것을 exti 핀으로 설정한다.
    // // 설정은 callback data를 설정하고 
    // // callback data와 callback function, dt pin을 init 한뒤
    // // dt port에 add한다.
    // if (gpio_pin_configure_dt(&button_inst, GPIO_INPUT) == 0)
    // {
    //     printk("button dt set success\n");
    // }
    // else
    // {
    //     printk("button dt set failed\n");
    // }

    // if (gpio_pin_interrupt_configure_dt(&button_inst, GPIO_INT_EDGE_RISING) == 0)
    // {
    //     printk("interrupt config rising edge success\n");
    // }
    // else
    // {
    //     printk("interrupt config rising edge active failed\n");
    // }
    // // if (gpio_pin_interrupt_configure_dt(&button_inst, GPIO_INT_EDGE_TO_ACTIVE) == 0)
    // // {
    // //     printk("interrupt config edge to active success\n");
    // // }
    // // else
    // // {
    // //     printk("interrupt config edge to active failed\n");
    // // }
    // gpio_init_callback(&gpio_callback, ap_gpio_callback_handler, BIT(button_inst.pin));
    // if (gpio_add_callback(button_inst.port, &gpio_callback) == 0)
    // {
    //     printk("gpio add callback BIT success\n");
    // }
    // else
    // {
    //     printk("gpio add callback BIT failed\n");
    // }

    // if (gpio_is_ready_dt(&led_0) == false)
    // {
    //     printk("not ready led\n");
    // }
    // else
    // {
    //     printk("ready led\n");
    // }

    // if (gpio_pin_configure_dt(&led_0, GPIO_OUTPUT_INACTIVE) == 0)  // 0 if successfull
    // {
    //     printk("gpio pin set succeess\n");
    // }
    // else 
    // {
    //     printk("gpio pin set fail\n");
    // }
}

void apLoop(void)
{
    while(true)
    {
        // gpio_pin_set_dt(&led_0, 1);  // gpio pin set 1
        // k_msleep(1000);
        // gpio_pin_set_dt(&led_0, 0);  // gpio pin set 0
        // k_msleep(1000);
        // int val = gpio_pin_get_dt(&button_inst);

        // if (val >= 0) 
        // {
        //     gpio_pin_set_dt(&led_0, val);
        // }
        k_usleep(1000);
    }
}