#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059560();                                /* extern */
M2C_UNK func_0207c820();                 /* extern */
s32 func_0207cd44();                                /* extern */
M2C_UNK func_0207d170();                      /* extern */

void func_0207ce50(void *arg0) {
    if (func_02059560() == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        func_0207c820(func_0207cd44(), arg0);
        func_02035e8c(0x6B, 2);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
        return;
    }
    func_0207d170(arg0);
}
