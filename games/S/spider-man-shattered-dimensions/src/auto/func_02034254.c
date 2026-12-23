/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020342a4();                      /* extern */
M2C_UNK func_021101ac();          /* extern */
M2C_UNK func_021105ac();                         /* extern */
M2C_UNK func_021106b4();                         /* extern */
s32 func_021106f8();                                /* extern */
M2C_UNK func_02111b9c();                      /* extern */
M2C_UNK func_02111bac();                      /* extern */

void func_02034254(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) != 0) {
        func_021101ac(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        func_02111b9c(arg0 + 8);
        func_02111bac(arg0 + 0x18);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
        temp_r5                      = func_021106f8();
        func_021105ac(1);
        func_021106b4(temp_r5);
    }
    func_020342a4(arg0);
}
