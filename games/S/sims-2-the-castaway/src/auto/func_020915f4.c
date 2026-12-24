#include "m2c.h"

s32 func_020917e0(M2C_UNK);                         /* extern */
M2C_UNK func_02091b8c(s32, void *);                 /* extern */

void func_020915f4(void *arg0) {
    M2C_UNK var_r0;

    var_r0                        = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x61C) = 0;
    M2C_FIELD(arg0, s16 *, 0x61E) = 0;
    if (M2C_FIELD(arg0, u16 *, 0x620) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x624) != 0) {
        var_r0 = 1;
    }
    func_02091b8c(func_020917e0(var_r0), arg0 + 0x630);
    M2C_FIELD(arg0, u16 *, 0x620) = 0U;
}
