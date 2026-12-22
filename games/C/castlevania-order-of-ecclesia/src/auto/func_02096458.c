#include "m2c.h"

M2C_UNK func_020090d4();  /* extern */
M2C_UNK func_0200972c();                     /* extern */
M2C_UNK func_020098e8();                         /* extern */
s32 func_02009954();                                /* extern */
M2C_UNK func_0200e000();                      /* extern */
M2C_UNK func_0200e018();                      /* extern */
M2C_UNK func_020964cc();                      /* extern */

void func_02096458(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_020090d4(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0200e000(arg0 + 8);
        func_0200e018(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_02009954();
        func_0200972c(1);
        func_020098e8(temp_r5);
    }
    func_020964cc(arg0);
}
