#include "m2c.h"

M2C_UNK func_02042c50();                /* extern */
M2C_UNK func_020444b8();                            /* extern */
M2C_UNK func_020444cc();                            /* extern */

void func_02045148(s32 arg0, s32 arg1, s32 arg2) {
    func_020444b8();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02042c50(arg0 + 0x3C + (arg1 * 4), 4);
    func_020444cc();
}
