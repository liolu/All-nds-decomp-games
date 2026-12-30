#include "m2c.h"

M2C_UNK Option_SetSaveWaitCallback(M2C_UNK *);             /* extern */
s32 Option_ScanSaveSlots();                          /* extern */
s32 Option_WriteSaveSlot(s32);                       /* extern */
M2C_UNK Wireless_ShowSaveError();                      /* extern */
extern M2C_UNK data_ov121_020f1b60;
extern M2C_UNK Wireless_SaveFrameCallback;

s32 Wireless_SaveGame(s32 arg0) {
    s32 var_r4;

    var_r4                                        = arg0;
    M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA48) = (s32) (M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA48) | 0x08000000);
    if (var_r4 >= 3) {
        var_r4 = 0;
    }
    Option_SetSaveWaitCallback(&Wireless_SaveFrameCallback);
    if (Option_ScanSaveSlots() == 0) {
        Wireless_ShowSaveError();
    }
    if (Option_WriteSaveSlot(var_r4) == 0) {
        Wireless_ShowSaveError();
    }
    return 1;
}
