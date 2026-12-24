/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020071e0(s32 arg0, s32 arg1) {
    char new_var3;
    s8 *new_var;
    s32 var_r3;
    u16 temp_r5;
    u16 var_r5;
    u16 *new_var2;
    void *temp_r6;
    s32 temp_r4;
    var_r5   = *((u16 *) (((s8 *) (arg0 + (((u32) ((0x17 * arg1) << 0x18)) >> 0x17))) + 0x331C));
    new_var3 = 4;
    if (var_r5 == 0) {
        var_r3 = 0;
    } else if (var_r5 & 0x8000) {
        temp_r4 = var_r5 & 0x7FFF;
        new_var = ((s8 *) (arg0 + (0xC * temp_r4))) + 0x310;
        if ((*((s32 *) new_var)) == arg1) {
            var_r3 = temp_r4 + 1;
        } else {
            var_r3 = 0;
        }
    } else {
    loop_7:
        temp_r6 = arg0 + (var_r5 * new_var3);

        temp_r5 = *((u16 *) (((s8 *) temp_r6) + 0x351C));
        new_var = ((s8 *) (arg0 + (temp_r5 * 0xC))) + 0x310;
        if ((*((s32 *) new_var)) == arg1) {
            var_r3 = temp_r5 + 1;
        } else {
            var_r5 = *(new_var2 = (u16 *) (((s8 *) temp_r6) + 0x351E));
            if (!(var_r5 == 0)) {
                goto loop_7;
            } else {
                var_r3 = 0;
            }
        }
    }
    if (var_r3 != 0) {
        *((s8 *) (((s8 *) (arg0 + (0xC * var_r3))) + 0x30E)) = 1;
    }
}
