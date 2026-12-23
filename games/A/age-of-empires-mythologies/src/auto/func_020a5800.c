/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a54f0();                             /* extern */
M2C_UNK func_020a5764();                         /* extern */
M2C_UNK func_021150f4();                            /* extern */
s32 func_0211fc44();                             /* extern */

void func_020a5800(s32 arg0, s32 arg1) {
    func_020a5764(2);
    if (func_0211fc44(arg1) != 0) {
        func_020a5764(7);
        return;
    }
    if (func_020a54f0(arg0) == 0) {
        func_021150f4();
    }
}
