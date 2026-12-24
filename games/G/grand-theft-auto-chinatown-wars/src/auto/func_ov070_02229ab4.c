/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aabd0();                         /* extern */
M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov070_02229ab4(void *arg0) {
    func_020af454();
    if (func_020aac08(arg0 + 0x1C) != 0) {
        func_020aabfc(arg0 + 0x1C, 0);
        M2C_FIELD(arg0, s8 *, 0x51) = 0;
        func_020aabd0(arg0 + 0x1C);
    }
}
