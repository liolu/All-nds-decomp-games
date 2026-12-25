/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020d9274();
void func_ov002_020d957c();
void func_ov002_020d96c4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r3;

    if (arg3 == 0) {
        var_r1 = 0;
    } else {
        temp_r0 = func_ov002_020d9274(arg0, arg1, arg2, arg4, 0);
        var_r1  = arg0;
        var_r3  = 0;
    loop_3:
        if (M2C_FIELD(var_r1, s32 *, 4) != temp_r0) {
            var_r3 += 1;
            var_r1 += 0x14;
            if (var_r3 >= 0x30) {
                var_r1 = 0;
            } else {
                goto loop_3;
            }
        }
    }
    if (var_r1 == 0) {
        return;
    }
    func_ov002_020d957c(arg0, var_r1);
}
