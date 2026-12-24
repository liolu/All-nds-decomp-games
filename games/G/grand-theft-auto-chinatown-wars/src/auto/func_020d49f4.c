/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d49f4(s32 arg0) {
    s32 temp_r5;
    s32 var_r1;

    if (M2C_FIELD(arg0, s8 *, 0x95) != 0) {
        var_r1  = M2C_FIELD(arg0, void **, 0x84);
        temp_r5 = var_r1 + (0x1C * M2C_FIELD(arg0, u8 *, 0x94));
        if (var_r1 != temp_r5) {
            do {
                if (M2C_FIELD(var_r1, u8 *, 0x18) != 0) {
                    M2C_FIELD(var_r1, s16 *, 0x16) = 0;
                    M2C_FIELD(var_r1, u8 *, 0x18)  = 0U;
                    M2C_FIELD(arg0, s8 *, 0x95) -= 1;
                }
                var_r1 += 0x1C;
            } while (var_r1 != temp_r5);
        }
    }
}
