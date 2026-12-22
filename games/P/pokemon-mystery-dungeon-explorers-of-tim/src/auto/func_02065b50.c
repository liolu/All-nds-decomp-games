#include "m2c.h"

M2C_UNK func_02066204();                      /* extern */

void func_02065b50(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0) = (u16) (M2C_FIELD(arg1, u16 *, 0) | 2);
    if (M2C_FIELD(arg0, u8 *, 4) & 1) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x148) = (s32) (u8) M2C_FIELD(arg1, s32 *, 0x148);
    func_02066204(arg1 + 0x3C);
    M2C_FIELD(arg1, u16 *, 2) = (u16) (M2C_FIELD(arg1, u16 *, 2) & ~1);
}
