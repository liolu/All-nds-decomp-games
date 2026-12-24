/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018e44();
s32 func_0201c26c();
s32 func_02018db8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r9;
    s32 temp_r1;
    u32 var_r7;

    var_r9 = arg1;
    var_r7 = 0;
    if ((arg0 == 0) || (var_r9 == 0)) {
        return 0;
    }
loop_4:
    temp_r1 = *(u16 *) var_r9;
    if (temp_r1 == 0) {
        *(u8 *) (arg0 + var_r7) = 0;
    } else {
        var_r9 += 2;
        temp_r0 = func_02018e44(&sp0, temp_r1);
        if ((u32) (var_r7 + temp_r0) <= (u32) arg2) {
            func_0201c26c(arg0 + var_r7, &sp0, temp_r0);
            var_r7 += temp_r0;
            if (var_r7 <= (u32) arg2) {
                goto loop_4;
            }
        }
    }
    return (s32) var_r7;
}
