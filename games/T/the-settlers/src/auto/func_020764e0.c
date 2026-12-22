#include "m2c.h"

M2C_UNK func_02080368();                         /* extern */
extern s32 data_020af0a4;

void func_020764e0(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 var_r0;

    func_02080368(data_020af0a4);
    if (arg3 == 0x64) {
        M2C_FIELD(arg1, s16 *, 0x22) = 2;
        return;
    }
    if (arg4 & 1) {
        var_r0 = 8;
    } else {
        var_r0 = 4;
    }
    M2C_FIELD(arg1, s16 *, 0x22) = var_r0;
}
