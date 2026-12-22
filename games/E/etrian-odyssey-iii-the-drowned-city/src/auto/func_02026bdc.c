/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020066d4();  /* extern */
M2C_UNK func_02006b64();                     /* extern */
M2C_UNK func_02006d00();                         /* extern */
s32 func_02006d6c();                                /* extern */
M2C_UNK func_0200c11c();                      /* extern */
M2C_UNK func_0200c134();                      /* extern */
M2C_UNK func_02026c50();                      /* extern */

void func_02026bdc(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) != 0) {
        func_020066d4(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        func_0200c11c(arg0 + 8);
        func_0200c134(arg0 + 0x18);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
        temp_r5                      = func_02006d6c();
        func_02006b64(1);
        func_02006d00(temp_r5);
    }
    func_02026c50(arg0);
}
