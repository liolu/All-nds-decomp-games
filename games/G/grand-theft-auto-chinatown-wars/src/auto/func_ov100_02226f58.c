/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab70(); /* extern */
M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */

void func_ov100_02226f58(s32 arg0) {
    if (func_020aac08(arg0 + 0x40) == 0) {
        func_020aab70(arg0 + 0x40, 8, 8, 0xF, 0xE, 0x3E8, 0x4D3);
    }
    func_020aabfc(arg0 + 0x40, 0);
}
