#include "button.h"
#include "zephyr/device.h"

#include "zephyr/sys/printk.h"
#include "zephyr/sys/util.h"
#include "zephyr/drivers/gpio.h"


// static const struct gpio_dt_spec button_inst = GPIO_DT_SPEC_GET(DT_ALIAS(sw0), gpios);
// device.h -> devicetree.h -> dt alias 매크로 위치, DT_CAT을통해 노드식별자 이름을 만든다고함
static const struct gpio_dt_spec button_dt_spec = GPIO_DT_SPEC_GET(DT_ALIAS(my_button), gpios);

void buttonInit(void)
{
    if (gpio_is_ready_dt(&button_dt_spec) == true)
    {

    }
}