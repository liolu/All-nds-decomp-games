#include "m2c.h"

extern M2C_UNK data_ov122_020623a4;

void Wifi_SetSaveWaitCallback(s32 arg0) {
    M2C_FIELD(&data_ov122_020623a4, s32 *, 4) = arg0;
}
