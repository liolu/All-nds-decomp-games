/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a860();  /* extern */
M2C_UNK func_0202ae04();                     /* extern */
M2C_UNK func_0202afa0();                         /* extern */
s32 func_0202b00c();                                /* extern */
M2C_UNK func_0202d2c8();                      /* extern */
M2C_UNK func_0202d2e0();                      /* extern */
M2C_UNK func_0202f730();                      /* extern */

void func_0202f6bc(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) != 0) {
        func_0202a860(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        func_0202d2c8(arg0 + 8);
        func_0202d2e0(arg0 + 0x18);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
        temp_r5                      = func_0202b00c();
        func_0202ae04(1);
        func_0202afa0(temp_r5);
    }
    func_0202f730(arg0);
}
