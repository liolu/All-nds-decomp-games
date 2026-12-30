#include "m2c.h"

M2C_UNK Wifi_ChangeScreen(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void Wifi_ChangeScreenAfterFadeOut(M2C_UNK arg0, M2C_UNK arg1) {
    Wifi_ChangeScreen(arg0, arg1, 1);
}
