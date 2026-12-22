#include "m2c.h"

void *func_0206a748();                  /* extern */
s32 func_0206acb0();            /* extern */

s32 func_0206af80(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r1;

    func_0206a748(arg1, arg2);
    if (arg2 <= 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(func_0206a748(arg1, arg2), s32 *, 0x10);
    if ((temp_r1 != 0) && (M2C_FIELD(arg0, u8 *, 0xC) & 8) && (M2C_FIELD(arg0, s32 *, 0xD0) & temp_r1)) {
        return 0;
    }
    return func_0206acb0(arg0, arg1, arg2);
}
