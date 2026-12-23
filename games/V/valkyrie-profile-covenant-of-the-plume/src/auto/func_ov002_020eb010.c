#include "m2c.h"

M2C_UNK func_ov002_020d51d0();       /* extern */
M2C_UNK func_ov002_020eaa64();                   /* extern */

void func_ov002_020eb010(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
        return;
    }
    func_ov002_020eaa64(M2C_FIELD(arg0, s32 *, 0x20));
    func_ov002_020d51d0(arg0, arg1);
}
