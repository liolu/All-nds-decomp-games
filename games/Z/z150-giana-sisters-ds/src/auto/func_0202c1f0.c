/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012940();          /* extern */
M2C_UNK func_02012d20();                         /* extern */
M2C_UNK func_02012e28();                         /* extern */
s32 func_02012e6c();                                /* extern */
M2C_UNK func_02016a58();                      /* extern */
M2C_UNK func_02016a68();                      /* extern */
M2C_UNK func_0202c240();                      /* extern */

void func_0202c1f0(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) != 0) {
        func_02012940(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        func_02016a58(arg0 + 8);
        func_02016a68(arg0 + 0x18);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
        temp_r5                      = func_02012e6c();
        func_02012d20(1);
        func_02012e28(temp_r5);
    }
    func_0202c240(arg0);
}
