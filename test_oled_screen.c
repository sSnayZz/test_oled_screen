#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/i2c.h"
#include "ssd1306.h"

int main() {
    stdio_init_all();

    // Initialisation I2C (SDA = GP4, SCL = GP5 par défaut sur Pico)
    i2c_init(i2c1, 400000);
    gpio_set_function(14, GPIO_FUNC_I2C);
    gpio_set_function(15, GPIO_FUNC_I2C);
    gpio_pull_up(14);
    gpio_pull_up(15);

    // Création de l’objet écran
    ssd1306_t disp;
    ssd1306_init(&disp, 128, 64, false, 0x3C, i2c1); // adresse par défaut 0x3C

    // Effacer et écrire du texte
    ssd1306_clear(&disp);
    ssd1306_draw_string(&disp, 8, 32, true, "Ragebait Successful");
    ssd1306_show(&disp);

    while (1) {
        sleep_ms(1000);
    }
}
