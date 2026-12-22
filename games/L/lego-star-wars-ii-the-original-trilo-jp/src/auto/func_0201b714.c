/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0201a3a8();                  /* extern */

void func_0201b714(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xAA) != 0) {
        func_0201a3a8(arg0, (u8) (M2C_FIELD(arg0, s32 *, 0xA4) + arg1));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) =
        (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & ~0xF000) | (u16) ((M2C_FIELD(arg0, s32 *, 0xA0) + arg1) << 0xC));
}
