#include "m2c.h"

M2C_UNK Option_SetSaveWaitCallback(M2C_UNK *);             /* extern */
s32 Option_ScanSaveSlots();                          /* extern */
s32 Option_WriteSaveSlot(s32);                       /* extern */
M2C_UNK FreeBattle_ShowSaveError();                      /* extern */
extern M2C_UNK data_ov120_020f46bc;
extern M2C_UNK FreeBattle_SaveFrameCallback;

s32 FreeBattle_SaveGame(s32 arg0) {
    s32 var_r4;

    var_r4                                        = arg0;
    M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) = (s32) (M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) | 0x800000);
    if (var_r4 >= 3) {
        var_r4 = 0;
    }
    Option_SetSaveWaitCallback(&FreeBattle_SaveFrameCallback);
    if (Option_ScanSaveSlots() == 0) {
        FreeBattle_ShowSaveError();
    }
    if (Option_WriteSaveSlot(var_r4) == 0) {
        FreeBattle_ShowSaveError();
    }
    return 1;
}
