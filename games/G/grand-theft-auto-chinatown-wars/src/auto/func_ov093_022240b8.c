/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */

void func_ov093_022240b8(s32 arg0, s32 arg1) {
    if (func_020aac08(arg0 + 0x90) != 0) {
        func_020aabfc(arg0 + 0x90, arg1);
    }
}
