/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ea194();
s32 func_020ea1e0();
s32 func_020eb2a0();
s32 func_020f5240();
typedef struct {
    u8 _p : 4;
    u8 f : 4;
} BF_u8_4_4;
typedef struct {
    u8 f : 4;
} BF_u8_0_4;
s32 func_02074920(s32 arg0, void *arg1) {
    s32 var_r1;
    void *temp_r0;
    temp_r0 = arg1 + 0x380;
    var_r1  = 0;
    if ((((BF_u8_0_4 *) (((s8 *) temp_r0) - (-0x11)))->f | ((BF_u8_4_4 *) (((s8 *) temp_r0) + 0x10))->f) & 1) {
        if (((BF_u8_0_4 *) (((s8 *) arg1) - (-0x391)))->f & 1) {
            arg0   = func_020ea194((s32) arg1, 0);
            var_r1 = func_020eb2a0((s32) arg1, 0, arg0, func_020ea1e0((s32) arg1, 0), 0);
        } else {
            var_r1 = func_020f5240((s32) temp_r0, 0);
        }
    }
    return var_r1;
}
