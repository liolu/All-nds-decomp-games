#include "m2c.h"

s32 func_0209a078();
s32 func_0205c24c();
s32 func_0205c544();
extern M2C_UNK data_021157a4;

void func_0205bff4(u32 arg0) {
    M2C_UNK *var_r4;
    s32 var_r3;
    s32 var_r5;
    s32 var_r6;
    u16 temp_r0;

    var_r5 = 0;
    var_r6 = 0;
    var_r4 = &data_021157a4;
    if ((arg0 < 0x78U) && (func_0209a078(arg0) == 1)) {
        var_r5 = func_0205c24c(arg0);
    }
    if (var_r5 != 0) {
        var_r6 = func_0205c544(arg0);
    }
    var_r3 = 0;
    do {
        temp_r0 = M2C_FIELD(var_r4, u16 *, 4);
        if (var_r3 < var_r5) {
            M2C_FIELD(var_r4, u16 *, 4) = (u16) (temp_r0 | 0x4000);
            if (var_r3 < var_r6) {
                M2C_FIELD(var_r4, s32 *, 0) = 0x3800;
            } else {
                M2C_FIELD(var_r4, s32 *, 0) = 0x3801;
            }
        } else {
            M2C_FIELD(var_r4, u16 *, 4) = (u16) (temp_r0 & ~0x4000);
        }
        var_r3 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0x40);
    } while (var_r3 < 8);
}
