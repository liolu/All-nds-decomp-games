/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02085a4c();         /* extern */
M2C_UNK func_02085ac4();          /* extern */
s32 func_02086084();                  /* extern */
M2C_UNK func_020860a8();         /* extern */
extern M2C_UNK data_02105278;

void func_02089384(void *arg0) {
    s32 var_r2;
    s32 var_r8;
    u16 var_r6;
    u16 var_r7;
    void *temp_r2;

    if (M2C_FIELD(arg0, s8 *, 0x290E) == -1) {
        return;
    }
    var_r8 = 0;
    do {
        if (var_r8 != 0xB) {
            if (M2C_FIELD((arg0 + ((var_r8 >> 5) * 4)), s32 *, 0x2870) & (1 << (var_r8 & 0x1F))) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            func_02085a4c(&data_02105278, var_r8, var_r2);
        }
        var_r8 = (s32) (u16) (var_r8 + 1);
    } while ((u32) var_r8 < 0x3DU);
    var_r6 = 0;
    do {
        func_02085ac4(&data_02105278, var_r6, M2C_FIELD((arg0 + var_r6), u8 *, 0x2878));
        var_r6 += 1;
    } while ((u32) var_r6 < 0x3DU);
    var_r7 = 0;
    do {
        temp_r2 = arg0 + var_r7;
        if (((M2C_FIELD(temp_r2, u8 *, 0x28B5) != 0) && (func_02086084(&data_02105278, var_r7) == 0)) ||
            ((M2C_FIELD(temp_r2, u8 *, 0x28B5) == 0) && (func_02086084(&data_02105278, var_r7) != 0))) {
            func_020860a8(&data_02105278, var_r7, 0);
        }
        var_r7 += 1;
    } while ((u32) var_r7 < 0x12U);
}
