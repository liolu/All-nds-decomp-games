/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();            /* extern */
M2C_UNK func_020aab70(); /* extern */
M2C_UNK func_020aabd0();                      /* extern */
M2C_UNK func_020aabfc();                 /* extern */
s32 func_020aac08();                          /* extern */

void func_ov097_02228258(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (func_020aac08(arg0 + 0x48) == 0) {
            func_020aab70(arg0 + 0x48, 8, 8, 1, 2, 0xF0, 0x4CE);
            func_020aab5c(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x4C), 0);
        }
    } else if (func_020aac08(arg0 + 0x48) != 0) {
        func_020aabfc(arg0 + 0x48, 0);
        func_020aabd0(arg0 + 0x48);
    }
}
