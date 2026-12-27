#include "m2c.h"

M2C_UNK func_020786b0();                  /* extern */

void func_0206b820(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x3E) == (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x50)) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x38) = (s16) (M2C_FIELD(arg0, s16 *, 0x38) - 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x38) > 0) {
        return;
    }
    func_020786b0(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s8 *, 0x3E));
    M2C_FIELD(arg0, s16 *, 0x38) = 0x3C;
}
