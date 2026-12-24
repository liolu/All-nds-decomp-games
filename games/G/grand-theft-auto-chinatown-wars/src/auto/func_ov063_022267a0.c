/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
M2C_UNK func_ov063_02226654();                   /* extern */

void func_ov063_022267a0(s32 arg0, s32 arg1) {
    if (func_020aac08(arg0 + 8) != 0) {
        func_020aabfc(arg0 + 8, arg1);
        func_ov063_02226654(arg0);
    }
}
