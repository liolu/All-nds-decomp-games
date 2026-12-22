#include "m2c.h"

M2C_UNK func_02007c10();  /* extern */
M2C_UNK func_020080d4();                     /* extern */
M2C_UNK func_02008290();                         /* extern */
s32 func_020082fc();                                /* extern */
M2C_UNK func_0200bd14();                      /* extern */
M2C_UNK func_0200bd2c();                      /* extern */
M2C_UNK func_020613b4();                      /* extern */

void func_02061340(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_02007c10(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0200bd14(arg0 + 8);
        func_0200bd2c(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_020082fc();
        func_020080d4(1);
        func_02008290(temp_r5);
    }
    func_020613b4(arg0);
}
