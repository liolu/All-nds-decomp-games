/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02102d18(...);                              
s8 *func_021095c4(...);                              

s32 func_02108398(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    if (M2C_FIELD(func_021095c4(), s32 *, 0x2FC) == 0) {
        return (s32) (0);
    }
    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(func_021095c4(), s32 *, 0x344) > 0) {
        do {
            temp_r0 = (s32) (func_02102d18(M2C_FIELD((func_021095c4() + var_r4), u8 *, 0x304)));
            if ((temp_r0 > 0) && (temp_r0 == arg0)) {
                return (s32) (1);
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(func_021095c4(), s32 *, 0x344));
    }
    return (s32) (0);
}
}
