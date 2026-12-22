#include "m2c.h"

M2C_UNK func_02008cf0();  /* extern */
M2C_UNK func_020092d0();                     /* extern */
M2C_UNK func_0200948c();                         /* extern */
s32 func_020094f8();                                /* extern */

void func_0202b9d0(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_02008cf0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_020094f8();
    func_020092d0(1);
    func_0200948c(temp_r4);
}
