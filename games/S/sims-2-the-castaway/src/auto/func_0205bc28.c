#include "m2c.h"

M2C_UNK func_0202071c(s32 *, M2C_UNK *);            /* extern */
extern M2C_UNK data_020d6218;

s32 func_0205bc28(void) {
    s32 sp0;

    func_0202071c(&sp0, &data_020d6218);
    if ((s32) ((u32) (sp0 & 0x7C0) >> 6) >= 6) {
        return 5;
    }
    return 3;
}
