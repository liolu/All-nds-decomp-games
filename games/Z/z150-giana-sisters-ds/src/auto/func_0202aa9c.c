/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0205df14;

void func_0202aa9c(M2C_UNK (*arg0)(s32, s32, s32, u32, s32, s32), s32 arg1) {
    u32 sp8;
    s32 temp_r2;
    s32 var_r5;
    u32 var_r3;
    void *temp_r6;

    var_r5 = 0;
    sp8    = 0x20000U >> 1;
    do {
        temp_r6 = (M2C_UNK *) ((s8 *) &data_0205df14 + (var_r5 * 0x18));
        if (M2C_FIELD(temp_r6, s32 *, 0xC) != 0) {
            var_r3 = sp8;
        } else {
            var_r3 = 0x20000;
        }
        temp_r2 = M2C_FIELD(temp_r6, s32 *, 0x14);
        arg0(var_r5, M2C_FIELD(temp_r6, s32 *, 0) + temp_r2, M2C_FIELD(temp_r6, s32 *, 4) + temp_r2, var_r3,
             M2C_FIELD(temp_r6, s32 *, 8), arg1);
        var_r5 += 1;
    } while (var_r5 < 5);
}
