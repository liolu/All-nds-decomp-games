/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020066a0();      /* extern */
M2C_UNK func_02006918();                 /* extern */
M2C_UNK func_02092bfc();               /* extern */

void func_020066ec(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    u16 temp_r0;
    u16 temp_r0_2;

    var_r4 = arg2;
    if ((arg1 != 0) && (var_r4 != 0)) {
        temp_r0 = M2C_FIELD(arg0, u16 *, 0x68);
        if (var_r4 > (s32) temp_r0) {
            var_r4 = (s32) temp_r0;
        }
        if (func_020066a0(arg0, M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, u16 *, 0x6A), arg1, var_r4) != 0) {
            temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x68);
            if (var_r4 > (s32) temp_r0_2) {
                var_r4 = (s32) temp_r0_2;
            }
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) var_r4;
            func_02092bfc(arg1, M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, u16 *, 0x6A) * 2);
            func_02006918(arg0, arg3);
        }
    }
}
