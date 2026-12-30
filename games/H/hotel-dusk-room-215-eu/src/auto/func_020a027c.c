#include "m2c.h"

s32 func_01ff89dc();                                /* extern */
s32 func_01ff8a7c();                                /* extern */
M2C_UNK func_0209f7cc();                      /* extern */
M2C_UNK func_0209fab8();                      /* extern */
M2C_UNK _fsub();                /* extern */

void func_020a027c(void *arg0) {
    _fsub(0, M2C_FIELD(arg0, s32 *, 0x2240));
    M2C_FIELD(arg0, s32 *, 0x2254) = func_01ff89dc();
    _fsub(0, M2C_FIELD(arg0, s32 *, 0x2240));
    M2C_FIELD(arg0, s32 *, 0x2258) = func_01ff8a7c();
    func_0209f7cc(arg0);
    func_0209fab8(arg0);
}
