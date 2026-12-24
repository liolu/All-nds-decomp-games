/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

s32 func_020197fc();                                /* extern */
void *func_0202f564();            /* extern */
extern M2C_UNK func_0201b420;

void func_0201b96c(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5  = arg0;
    temp_r0 = func_020197fc();
    if (M2C_FIELD((temp_r0 + (var_r5 * 8)), s32 *, 0x3C) == 0) {
        return;
    }
    do {
        M2C_FIELD(func_0202f564(&func_0201b420, 0x10), s32 *, 0x24) = var_r5;
        var_r5 += 1;
    } while (M2C_FIELD((temp_r0 + (var_r5 * 8)), s32 *, 0x3C) != 0);
}
