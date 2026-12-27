#include "m2c.h"

M2C_UNK func_0203cab0();                      /* extern */
M2C_UNK func_020442b8();  /* extern */
M2C_UNK func_02044784();                     /* extern */
M2C_UNK func_02044940();                         /* extern */
s32 func_020449ac();                                /* extern */
M2C_UNK func_02048118();                      /* extern */
M2C_UNK func_02048130();                      /* extern */

void func_0203ca3c(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_020442b8(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02048118(arg0 + 8);
        func_02048130(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_020449ac();
        func_02044784(1);
        func_02044940(temp_r5);
    }
    func_0203cab0(arg0);
}
