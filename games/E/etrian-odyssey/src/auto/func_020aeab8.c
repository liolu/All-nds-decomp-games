#include "m2c.h"

M2C_UNK func_02019798(s32);                         /* extern */
s32 func_02019f34();                                /* extern */
M2C_UNK func_020ae960();                            /* extern */

s32 func_020aeab8(void *arg0) {
    func_020ae960();
    M2C_FIELD(arg0, s32 *, 8) = func_02019f34();
    func_02019798(M2C_FIELD(arg0, s32 *, 0));
    func_02019798(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (func_02019f34() - M2C_FIELD(arg0, s32 *, 8));
    return 1;
}
