#include "m2c.h"

M2C_UNK func_02027cf8();                         /* extern */
s32 func_02027f2c();                    /* extern */
s32 func_02027ff8();                         /* extern */
s32 func_02028028();                                /* extern */
s32 func_0202ec90();        /* extern */
void *func_02033048();                       /* extern */
void *func_020331e4();                              /* extern */
M2C_UNK func_02038a7c();             /* extern */

s32 func_02065574(M2C_UNK arg0) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_020331e4();
    if (func_02027ff8(arg0) != 0) {
        return 1;
    }
    if ((M2C_FIELD(temp_r4, s32 *, 8) != 0) && (func_02028028() != 0)) {
        return 1;
    }
    if (func_0202ec90(temp_r4, 0x12, 0x28) != -1) {
        return 1;
    }
    temp_r0 = func_02033048(arg0);
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_02027f2c(M2C_FIELD(temp_r0, s32 *, 8), arg0) == 0) {
        func_02027cf8(M2C_FIELD(temp_r0, s32 *, 8));
        return 0;
    }
    func_02038a7c(arg0, temp_r0);
    return 1;
}
