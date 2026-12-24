/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab48();                   /* extern */
M2C_UNK func_020aab50();                   /* extern */
M2C_UNK func_020aabd0();                         /* extern */
M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
M2C_UNK func_ov063_02229dc0();        /* extern */

void func_ov063_02229d84(s32 arg0) {
    M2C_UNK sp0;

    if (func_020aac08(arg0 + 8) != 0) {
        func_020aabfc(arg0 + 8, 0);
        func_020aabd0(arg0 + 8);
        func_020aab48(&sp0);
        func_ov063_02229dc0(arg0 + 8, &sp0);
        func_020aab50(&sp0);
    }
}
