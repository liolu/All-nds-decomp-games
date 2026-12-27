#include "m2c.h"

M2C_UNK func_020a2fb8();                 /* extern */

void func_020a2e2c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020a2fb8(arg0, 3);
        M2C_FIELD(arg0, u8 *, 0x79) = (u8) (M2C_FIELD(arg0, u8 *, 0x79) | 0x28);
        return;
    }
    func_020a2fb8(arg0, M2C_FIELD(arg0, s32 *, 0x74));
    M2C_FIELD(arg0, u8 *, 0x79) = (u8) (M2C_FIELD(arg0, u8 *, 0x79) & ~0x28);
}
