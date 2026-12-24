/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02110b90(...);
s32 func_02110b94(...);
s32 func_0211e400(...);
void func_0211e5b4(...);
s32 func_0211e610(s8 *arg0) {
    s32 var_r4;
    s8 *temp_r0;

loop_1:
    var_r4 = (s32) (func_02110b90(M2C_FIELD(arg0, s32 *, 0x5C)) - 1);
    if (var_r4 >= 0) {
        do {
            temp_r0 = (s8 *) ((s8 *) func_02110b94(M2C_FIELD(arg0, s32 *, 0x5C), var_r4));
            if (M2C_FIELD(temp_r0, u16 *, 0xC) == M2C_FIELD(arg0, u16 *, 0x66)) {
                if (func_0211e400((s32) arg0, M2C_FIELD(temp_r0, s32 *, 8),
                                  M2C_FIELD(arg0, s32 *, 0x44) + M2C_FIELD(temp_r0, s32 *, 0),
                                  M2C_FIELD(temp_r0, s32 *, 4)) == 0) {
                    return (s32) (0);
                }
                func_0211e5b4((s32) arg0, (s32) temp_r0, var_r4);
                goto loop_1;
            }
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
    return (s32) (1);
}
}
