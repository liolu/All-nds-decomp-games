#include "m2c.h"

extern M2C_UNK data_ov122_020664a4;

void Wifi_CallSaveWaitCallback(void) {
    if (M2C_FIELD(&data_ov122_020664a4, M2C_UNK(**)(), 4) == NULL) {
        return;
    }
    M2C_FIELD(&data_ov122_020664a4, M2C_UNK(**)(), 4)();
}
