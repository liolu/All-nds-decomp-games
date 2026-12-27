#include "m2c.h"

M2C_UNK func_0200d6f8();                      /* extern */
s32 func_02075930();                                /* extern */
M2C_UNK func_02077460();                            /* extern */

s32 func_020785e0(void *arg0) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02077460();
        temp_r0 = func_02075930();
        if (temp_r0 != 0xC7) {
            var_r5 = 0;
            var_r6 = 0;
            do {
                func_0200d6f8(M2C_FIELD(arg0, s32 *, 0xA0) + var_r6);
                var_r5 += 1;
                var_r6 += 0x10;
            } while (var_r5 < 5);
            func_0200d6f8(arg0 + 0x2C);
            func_0200d6f8(arg0 + 0x1C);
            func_0200d6f8(arg0 + 0x4C);
        }
        func_0200d6f8(arg0 + 0x5C);
        func_0200d6f8(arg0 + 0x3C);
        return temp_r0;
    }
    return 0;
}
