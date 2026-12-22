#include "m2c.h"

M2C_UNK func_0200b2dc();                            /* extern */
s32 func_0200b778();                /* extern */
extern M2C_UNK func_0200b31c;

s32 func_0200b824(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200b778(&func_0200b31c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200b2dc();
    return sp0;
}
