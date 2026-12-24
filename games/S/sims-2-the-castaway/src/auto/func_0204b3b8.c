#include "m2c.h"

M2C_UNK func_0204b418();                            /* extern */
M2C_UNK func_020a11cc();                            /* extern */
M2C_UNK func_020a1434(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020a1884();                                /* extern */
M2C_UNK func_020aa00c(s32, M2C_UNK);                /* extern */

void func_0204b3b8(void *arg0) {
    func_0204b418();
    func_020aa00c(arg0 + 0x10, 1);
    func_020aa00c(arg0 + 0x8C, 1);
    func_020a1434(func_020a1884(), 2, 0x10);
    func_020a1884();
    func_020a11cc();
    M2C_FIELD(arg0, s32 *, 0xC)   = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 1);
    M2C_FIELD(arg0, s16 *, 0x368) = (s16) M2C_FIELD(arg0, s16 *, 0x36A);
    M2C_FIELD(arg0, s32 *, 0x36C) = 2;
}
