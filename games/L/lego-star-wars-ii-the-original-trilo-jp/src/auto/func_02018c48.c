/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02059300();                    /* extern */

void func_02018c48(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 8) & 8)) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xF6) = (u16) (M2C_FIELD(arg0, u16 *, 0xF6) + 1);
    if ((u32) M2C_FIELD(arg0, u16 *, 0xF6) < (u32) M2C_FIELD(arg0, u16 *, 0xF0)) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xF6) = 0U;
    M2C_FIELD(arg0, u16 *, 0xF4) = (u16) (M2C_FIELD(arg0, u16 *, 0xF4) + 1);
    if ((u32) M2C_FIELD(arg0, u16 *, 0xF4) >= (u32) M2C_FIELD(arg0, u16 *, 0xF2)) {
        M2C_FIELD(arg0, u16 *, 0xF4) = 0U;
    }
    func_02059300(M2C_FIELD(arg0, s32 *, 0xD8), M2C_FIELD(arg0, u16 *, 0xF4));
}
