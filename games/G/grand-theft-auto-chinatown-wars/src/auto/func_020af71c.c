/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fcedc();
void func_02001870();
s32 func_020af71c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;
    u32 var_r0;

    var_r0 = -1U;
    if (arg1 > -1) {
        var_r0 = M2C_FIELD(arg0, u32 *, 0x28);
        if ((u32) arg1 < var_r0) {
            var_r0  = M2C_FIELD(arg0, u32 *, 0x2C);
            temp_r6 = arg1 * 4;
            temp_r4 = *(s32 *) ((s8 *) var_r0 + temp_r6);
            if (temp_r4 != 0) {
                if (temp_r4 != 0) {
                    func_020fcedc(temp_r4);
                    func_02001870(temp_r4);
                }
                var_r0                             = M2C_FIELD(arg0, u32 *, 0x2C);
                *(s32 *) ((s8 *) var_r0 + temp_r6) = 0;
            }
        }
    }
    return (s32) var_r0;
}
