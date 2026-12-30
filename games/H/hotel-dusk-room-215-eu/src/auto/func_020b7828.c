#include "m2c.h"

M2C_UNK func_0209bc04();         /* extern */
extern M2C_UNK data_02100174;

void func_020b7828(void *arg0) {
    s32 temp_r2;
    s32 temp_r6;
    s32 var_r7;
    s32 var_r8;

    var_r7  = 0;
    temp_r6 = *M2C_FIELD(arg0, s32 **, 8);
    if (temp_r6 <= 0) {
        return;
    }
    var_r8 = 0;
    do {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
        func_0209bc04(&data_02100174, *(s16 *) ((s8 *) temp_r2 + var_r8), temp_r2 + var_r8 + 2);
        var_r7 += 1;
        var_r8 += 0x22;
    } while (var_r7 < temp_r6);
}
