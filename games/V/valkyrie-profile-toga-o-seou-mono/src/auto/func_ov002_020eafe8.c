#include "m2c.h"

M2C_UNK func_ov002_020d51a8();       /* extern */
M2C_UNK func_ov002_020eaa3c();                   /* extern */

void func_ov002_020eafe8(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
        return;
    }
    func_ov002_020eaa3c(M2C_FIELD(arg0, s32 *, 0x20));
    func_ov002_020d51a8(arg0, arg1);
}
