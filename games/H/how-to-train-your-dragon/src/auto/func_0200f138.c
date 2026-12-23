/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200e378();                           /* extern */
M2C_UNK func_02048240();                    /* extern */

void func_0200f138(s32 arg0, s32 arg1) {
    func_02048240(func_0200e378() + 0x38, arg1);
    M2C_FIELD(func_0200e378(arg0), s32 *, 0x44) = 0;
}
