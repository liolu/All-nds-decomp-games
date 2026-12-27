#include "m2c.h"

M2C_UNK func_020c7dec();  /* extern */
M2C_UNK func_020c83a4();                     /* extern */
M2C_UNK func_020c8560();                         /* extern */
s32 func_020c85cc();                                /* extern */
M2C_UNK func_020ca9f8();                      /* extern */
M2C_UNK func_020caa10();                      /* extern */
M2C_UNK func_021345e4();                      /* extern */

void func_02134570(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_020c7dec(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_020ca9f8(arg0 + 8);
        func_020caa10(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_020c85cc();
        func_020c83a4(1);
        func_020c8560(temp_r5);
    }
    func_021345e4(arg0);
}
