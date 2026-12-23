/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206bf94();                    /* extern */
s32 func_02077a74();                   /* extern */

void func_0206bfcc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_0206ab28(0x10);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02077a74(temp_r0, arg0, arg1);
    }
    func_0206bf94(arg0, var_r1);
}
