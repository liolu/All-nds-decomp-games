#include "m2c.h"

M2C_UNK func_ov005_021571cc();               /* extern */
s32 func_ov005_02158bb8();                       /* extern */

void func_ov005_02156398(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x11) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x12) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x11) = 0U;
    M2C_FIELD(arg0, u8 *, 0x12) = 1U;
    func_ov005_021571cc(func_ov005_02158bb8(M2C_FIELD(arg0, s32 *, 0x18)), M2C_FIELD(arg0, u8 *, 0x14));
}
