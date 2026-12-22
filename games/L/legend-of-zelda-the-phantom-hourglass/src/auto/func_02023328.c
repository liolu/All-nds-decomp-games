#include "m2c.h"

M2C_UNK func_02008ed0();  /* extern */
M2C_UNK func_02009558();                     /* extern */
M2C_UNK func_02009714();                         /* extern */
s32 func_02009780();                                /* extern */
M2C_UNK func_0200b964();                      /* extern */
M2C_UNK func_0200b974();                      /* extern */
M2C_UNK func_0202339c();                      /* extern */

void func_02023328(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_02008ed0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0200b964(arg0 + 8);
        func_0200b974(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_02009780();
        func_02009558(1);
        func_02009714(temp_r5);
    }
    func_0202339c(arg0);
}
