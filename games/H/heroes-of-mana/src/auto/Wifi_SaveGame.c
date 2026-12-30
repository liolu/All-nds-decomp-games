#include "m2c.h"

M2C_UNK Wifi_ShowSaveError();                      /* extern */
M2C_UNK Wifi_SetSaveWaitCallback(M2C_UNK *);             /* extern */
s32 Wifi_CheckSaveSlots();                          /* extern */
s32 Wifi_WriteSaveSlot(s32);                       /* extern */
extern M2C_UNK data_ov122_02065604;
extern M2C_UNK Wifi_SaveFrameCallback;

s32 Wifi_SaveGame(s32 arg0) {
    s32 var_r4;

    var_r4                                        = arg0;
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xDDC) = (s32) (M2C_FIELD(&data_ov122_02065604, s32 *, 0xDDC) | 0x08000000);
    if (var_r4 >= 3) {
        var_r4 = 0;
    }
    Wifi_SetSaveWaitCallback(&Wifi_SaveFrameCallback);
    if (Wifi_CheckSaveSlots() == 0) {
        Wifi_ShowSaveError();
    }
    if (Wifi_WriteSaveSlot(var_r4) == 0) {
        Wifi_ShowSaveError();
    }
    return 1;
}
