#include "m2c.h"

M2C_UNK Wifi_RunMessageBox(M2C_UNK, M2C_UNK);
extern M2C_UNK data_ov122_02065604;

void Wifi_ShowMessage(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34) = arg0;
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xE30) = 1;
    Wifi_RunMessageBox(arg0, arg1);
}
