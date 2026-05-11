#include "ap/ap.h"


static const struct gpio_dt_spec button = GPIO_DT_SPEC_GET_OR(DT_ALIAS(sw0), gpios, {0});
static struct gpio_callback button_cb_data;
static struct gpio_dt_spec led = GPIO_DT_SPEC_GET_OR(DT_ALIAS(led0), gpios, {0});


void apInit(void)
{
    // 0. gpio dt ready check
    // 1. gpio dt output config
    // 2. gpio interrupt config
    // 3. interrupt data + callback function + pin mask config
    // 4. port + interrupt data config
    
    // 0. gpio dt ready check
    if(gpio_is_ready_dt(&button) == false)
    {
        printk("button device tree is not ready\n");
    }
    /*
    #define GPIO_INPUT              BIT(16)
    #define GPIO_OUTPUT             BIT(17)
    #define GPIO_DISCONNECTED	0
    #define GPIO_OUTPUT_INIT_LOW    BIT(18)
    #define GPIO_OUTPUT_INIT_HIGH   BIT(19)
    #define GPIO_OUTPUT_INIT_LOGICAL BIT(20)
    #define GPIO_OUTPUT_LOW         (GPIO_OUTPUT | GPIO_OUTPUT_INIT_LOW)
    #define GPIO_OUTPUT_HIGH        (GPIO_OUTPUT | GPIO_OUTPUT_INIT_HIGH)
    #define GPIO_OUTPUT_INACTIVE    (GPIO_OUTPUT |			\
                    GPIO_OUTPUT_INIT_LOW |		\
                    GPIO_OUTPUT_INIT_LOGICAL)
    #define GPIO_OUTPUT_ACTIVE      (GPIO_OUTPUT |			\
                    GPIO_OUTPUT_INIT_HIGH |	\
                    GPIO_OUTPUT_INIT_LOGICAL)
    */

    // 1. gpio dt output config
    gpio_pin_configure_dt(&button, GPIO_INPUT);
    // 2. gpio interrupt config
    // gpio_pin_interrupt_configure_dt(const struct gpio_dt_spec *spec, gpio_flags_t flags)
    gpio_pin_interrupt_configure_dt(&button, GPIO_INT_EDGE_TO_ACTIVE);
    // 3. interrupt data + callback function + pin mask config

    // 4. port + interrupt data config
    // gpio_pin_interrupt_configure(const struct device * port, gpio_pin_t pin, gpio_flags_t flags)
}

void apLoop(void)
{
    while(true)
    {
        k_msleep(1000);
    }
}

void ap_button_pressed(const struct device* dev, struct gpio_callback* cb, uint32_t pins)
{
    printk("Button pressed! at%" PRIu32 "\n", k_cycle_get_32());

}