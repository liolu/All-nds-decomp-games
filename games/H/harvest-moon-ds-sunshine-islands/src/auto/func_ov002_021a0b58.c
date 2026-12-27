#include "m2c.h"

M2C_UNK func_0202a144();       /* extern */
M2C_UNK func_020805cc();                /* extern */

void func_ov002_021a0b58(void *arg0, M2C_UNK arg1) {
    func_0202a144(arg1, arg0 + 0xC, 2);
    func_0202a144(arg1, M2C_FIELD(arg0, s32 *, 0x14), 7);
    func_020805cc(M2C_FIELD(arg0, s32 *, 4), arg1);
}
