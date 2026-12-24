/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();            /* extern */
M2C_UNK func_020aab70(); /* extern */
M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
M2C_UNK func_ov048_022250c0();                /* extern */

void func_ov048_02225be8(void *arg0) {
    if (func_020aac08(arg0 + 0x2C) != 0) {
        func_020aabfc(arg0 + 0x2C, 1);
        func_ov048_022250c0(arg0);
        func_020aab5c(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x24), 0);
        return;
    }
    func_020aab70(arg0 + 0x2C, 8, 8, 0xF, 0xE, 0x80, 0x4D1);
    func_020aab5c(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x24), 0);
}
