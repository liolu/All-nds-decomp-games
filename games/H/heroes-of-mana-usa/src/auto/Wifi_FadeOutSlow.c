#include "m2c.h"

M2C_UNK Wifi_FadeOut(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void Wifi_FadeOutSlow(void) {
    Wifi_FadeOut(-0x10, 3, 1);
}
