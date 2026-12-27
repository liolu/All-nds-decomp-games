#include "m2c.h"

M2C_UNK func_020a35cc();             /* extern */

void func_020a3440(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020a35cc(arg0, 1);
        M2C_FIELD(arg0, u8 *, 0x65) = (u8) (M2C_FIELD(arg0, u8 *, 0x65) | 0x14);
        return;
    }
    func_020a35cc(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0x65) = (u8) (M2C_FIELD(arg0, u8 *, 0x65) & ~0x14);
}
