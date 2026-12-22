#include "m2c.h"

M2C_UNK func_020d2bc0();                    /* extern */
extern void **data_027e0058;

void func_020d2d90(s32 arg0) {
    void *temp_r2;

    temp_r2 = *data_027e0058;
    if ((s32) M2C_FIELD(temp_r2, u16 *, 0x52A2) <= 0) {
        return;
    }
    func_020d2bc0(arg0, M2C_FIELD(((arg0 * 0x8C) + (s32) temp_r2), s32 *, 0x67AC));
}
