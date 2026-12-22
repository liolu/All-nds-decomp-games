#include "m2c.h"

M2C_UNK func_02008cf0();  /* extern */
M2C_UNK func_020092d0();                     /* extern */
M2C_UNK func_0200948c();                         /* extern */
s32 func_020094f8();                                /* extern */
M2C_UNK func_0200ee40();                      /* extern */
M2C_UNK func_0200ee58();                      /* extern */
M2C_UNK func_0202b8e0();                      /* extern */

void func_0202b86c(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_02008cf0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0200ee40(arg0 + 8);
        func_0200ee58(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_020094f8();
        func_020092d0(1);
        func_0200948c(temp_r5);
    }
    func_0202b8e0(arg0);
}
