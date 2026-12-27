#include "m2c.h"

M2C_UNK func_ov002_02170eb4();                   /* extern */

void func_ov002_02172ee0(void *arg0, u32 arg1) {
    if (arg1 >= 0x1AU) {
        return;
    }
    func_ov002_02170eb4(M2C_FIELD(arg0, s32 *, 4));
}
