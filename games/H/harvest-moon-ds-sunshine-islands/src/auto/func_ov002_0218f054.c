#include "m2c.h"

M2C_UNK func_02029394();               /* extern */
s32 func_ov002_0218f180();                          /* extern */

void func_ov002_0218f054(void *arg0, s32 arg1, s32 arg2) {
    if (func_ov002_0218f180() != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0xC)  = (s32) (arg1 << 0xC);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x10) = (s32) (arg2 << 0xC);
        return;
    }
    func_02029394(M2C_FIELD(arg0, s32 *, 0x28), arg1, arg2);
}
