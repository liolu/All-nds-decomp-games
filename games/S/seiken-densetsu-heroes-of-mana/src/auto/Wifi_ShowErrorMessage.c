#include "m2c.h"

M2C_UNK MIi_CpuClear16(M2C_UNK, s32, M2C_UNK);      /* extern */
s32 G2S_GetBG0ScrPtr();                                /* extern */
s32 G2S_GetBG1ScrPtr();                                /* extern */
s32 Wifi_LookupRangeValue(s32);                       /* extern */
M2C_UNK Wifi_RunMessageBox(s32, s32);              /* extern */
extern M2C_UNK data_ov122_02061504;

void Wifi_ShowErrorMessage(s32 arg0, s32 arg1) {
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
    M2C_FIELD(&data_ov122_02061504, s32 *, 0xDEC) = arg0;
    if (arg1 == 1) {
        M2C_FIELD(&data_ov122_02061504, s32 *, 0xE30) = 3;
        M2C_FIELD(&data_ov122_02061504, s32 *, 0xE34) = 0x12;
    } else {
        M2C_FIELD(&data_ov122_02061504, s32 *, 0xE30) = 2;
        M2C_FIELD(&data_ov122_02061504, s32 *, 0xE34) = Wifi_LookupRangeValue(arg0);
    }
    Wifi_RunMessageBox(arg0, arg1);
}
