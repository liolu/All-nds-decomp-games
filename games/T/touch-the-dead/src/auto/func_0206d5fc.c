/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d4d4();                    /* extern */
M2C_UNK func_0206d5b8();            /* extern */
s32 func_0206de70();         /* extern */
s32 func_0206de8c();              /* extern */

void func_0206d5fc(s32 arg0, void *arg1) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u32 *, 0);
    switch (temp_r2) {
        case 5:
            M2C_FIELD(arg1, u32 *, 0) = 0xBU;
            return;
        case 6:
            M2C_FIELD(arg1, s32 *, 4) = func_0206de70(arg0, 4, 0, M2C_FIELD(arg1, s32 *, 4), 0);
            M2C_FIELD(arg1, u32 *, 0) = 0xAU;
            return;
        case 7:
            M2C_FIELD(arg1, s32 *, 4) = func_0206de8c(arg0, 5, 0, M2C_FIELD(arg1, s32 *, 4));
            M2C_FIELD(arg1, u32 *, 0) = 0xAU;
            return;
        case 8:
            func_0206d4d4(arg0, M2C_FIELD(arg1, s32 *, 8));
            func_0206d4d4(arg0, M2C_FIELD(arg1, s32 *, 4));
            M2C_FIELD(arg1, s32 *, 4) = func_0206de70(arg0, 6, 0, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
            M2C_FIELD(arg1, u32 *, 0) = 0xAU;
            return;
        case 12:
            func_0206d5b8(arg0, arg1, 1);
        /* fallthrough */
        default:
            return;
    }
}
