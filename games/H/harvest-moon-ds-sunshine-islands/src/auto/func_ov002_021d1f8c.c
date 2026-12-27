#include "m2c.h"

M2C_UNK func_0209027c();                            /* extern */
s32 func_020902b4();                             /* extern */
M2C_UNK func_ov002_021d1f60();                /* extern */

void func_ov002_021d1f8c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x564) == 0) {
        return;
    }
    func_0209027c();
    if (func_020902b4(M2C_FIELD(arg0, s32 *, 0x564)) == 0) {
        return;
    }
    func_ov002_021d1f60(arg0);
}
