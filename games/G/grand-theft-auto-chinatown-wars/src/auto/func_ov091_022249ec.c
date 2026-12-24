/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();               /* extern */
s32 func_020aac08();                             /* extern */

void func_ov091_022249ec(s32 arg0, s32 arg1) {
    if ((func_020aac08(arg0 + 0x1C) != 0) && (arg1 < 0x4B)) {
        func_020aab5c(arg0 + 0x1C, arg1, 1);
    }
}
