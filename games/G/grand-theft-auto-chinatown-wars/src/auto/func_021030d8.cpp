/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02102d18(...);
s32 func_02110394(...);
void func_021030a4(...);
extern M2C_UNK data_021f2250;

s32 func_021030d8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = (s32) (0);
    if (arg1 > 0) {
        do {
            temp_r0 = (s32) (func_02102d18(var_r4));
            if ((temp_r0 != 0) && (temp_r0 == arg2)) {
                if ((func_02110394(arg0 + (0xC * arg1)) != 0) && (func_02110394(arg0 + (0xC * var_r4)) == 0)) {
                    func_021030a4(arg0, var_r4, arg1);
                } else {
                    func_021030a4(arg0, arg1, var_r4);
                }
                M2C_FIELD(M2C_FIELD(&data_021f2250, s8 **, 0xC), s8 *, 0x1D) = (s8) (1);
                return (s32) (1);
            }
            var_r4 += 1;
        } while (var_r4 < arg1);
    }
    return (s32) (0);
}
}
