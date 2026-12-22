/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02028ac0();                             /* extern */
s32 func_02028b34();                             /* extern */
M2C_UNK func_02028ba8(); /* extern */

void func_02028930(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, u32 arg6, u32 arg7, s32 arg8,
                   s32 arg9) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;

    temp_r4             = func_02028b34(arg3);
    temp_r0             = func_02028ac0(arg4);
    *(s32 *) 0x040004A8 = (arg6 >> 3) | (arg5 << 0x1A) | 0x40000000 | (arg3 << 0x14) | (arg4 << 0x17) | 0x20000000;
    if (arg5 == 2) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    *(u32 *) 0x040004AC = arg7 >> (4 - var_r1);
    if ((arg8 != 0) && (arg9 != 0)) {
        func_02028ba8(arg0, arg1, arg2, temp_r4, temp_r0, temp_r4, temp_r0, 0, 0);
        return;
    }
    if (arg8 != 0) {
        func_02028ba8(arg0, arg1, arg2, temp_r4, temp_r0, temp_r4, 0, 0, temp_r0);
        return;
    }
    if (arg9 != 0) {
        func_02028ba8(arg0, arg1, arg2, temp_r4, temp_r0, 0, temp_r0, temp_r4, 0);
        return;
    }
    func_02028ba8(arg0, arg1, arg2, temp_r4, temp_r0, 0, 0, temp_r4, temp_r0);
}
