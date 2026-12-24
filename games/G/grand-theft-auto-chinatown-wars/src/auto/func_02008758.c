/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008d88();
void func_020088d4();
s32 func_01ff9590();
s32 func_020093bc();
void func_02009640();
extern M2C_UNK data_021716b8;

s32 func_02008758(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6, s32 arg7) {
    s32 sp14;
    s32 sp10;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    sp10    = arg0;
    sp14    = arg3;
    temp_r0 = func_02008d88(arg0, arg1);
    temp_r4 = arg2 * 4;
    if (*(s32 *) ((s8 *) temp_r0 + temp_r4) != 0) {
        func_020088d4(sp10, arg1, arg2);
    }
    var_r0 = func_01ff9590((s32) &data_021716b8, 0x40);
    if (var_r0 != 0) {
        var_r0 = func_020093bc(var_r0, arg1, arg2, sp14, arg4, (s32) arg5, (s32) arg6, arg7);
    }
    *(s32 *) ((s8 *) temp_r0 + temp_r4) = var_r0;
    func_02009640(*(s32 *) ((s8 *) temp_r0 + temp_r4), 1);
    return *(s32 *) ((s8 *) temp_r0 + temp_r4);
}
