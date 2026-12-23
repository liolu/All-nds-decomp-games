#include "m2c.h"

s32 func_0204a9b4(s32);                             /* extern */
M2C_UNK func_0204aa78(s32);                         /* extern */

void func_0204a6d4(void *arg0) {
    s32 var_r5;
    void **temp_r0;
    void *var_r6;

    if (M2C_FIELD(arg0, s32 *, 0x68) == 1) {
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x6C) == 1) &&
        (func_0204a9b4(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x10) * 0xC) + (s32) arg0), s32 *, 0x20)) != 1)) {
        if ((*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x28))((*(void **) ((u8 *) arg0 + 8))) != 2) {
            return;
        }
        temp_r0 = M2C_FIELD(arg0, void ***, 8);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x20)(temp_r0, 0);
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
        goto block_7;
    }
block_7:
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xA8) <= 0) {
        return;
    }
    var_r6 = arg0;
    do {
        if (M2C_FIELD(var_r6, s8 *, 0x1C) != 0) {
            func_0204aa78(M2C_FIELD(var_r6, s32 *, 0x20));
        }
        var_r5 += 1;
        var_r6 += 0xC;
    } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0xA8));
}
