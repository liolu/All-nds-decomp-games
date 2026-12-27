#include "m2c.h"

M2C_UNK func_ov002_021902c8();            /* extern */

void func_020b723c(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x23) == (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x44)) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x20) = (s16) (M2C_FIELD(arg0, s16 *, 0x20) - 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x20) > 0) {
        return;
    }
    func_ov002_021902c8(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s8 *, 0x23));
    M2C_FIELD(arg0, s16 *, 0x20) = 0x3C;
}
