#include "m2c.h"

M2C_UNK func_02008ed0();  /* extern */
M2C_UNK func_02009558();                     /* extern */
M2C_UNK func_02009714();                         /* extern */
s32 func_02009780();                                /* extern */

void func_0202348c(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_02008ed0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_02009780();
    func_02009558(1);
    func_02009714(temp_r4);
}
