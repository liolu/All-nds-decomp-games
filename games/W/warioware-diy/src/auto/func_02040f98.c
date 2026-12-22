/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff83b0(); /* extern */
M2C_UNK func_01ff87cc();        /* extern */
M2C_UNK func_0200ea20();                /* extern */
M2C_UNK func_02040e78();     /* extern */
M2C_UNK func_02041598(); /* extern */
M2C_UNK func_020422a8();             /* extern */

void func_02040f98(void *arg0, void *arg1, M2C_UNK arg2, u8 arg3) {
    s32 temp_r0;

    if (arg1 != NULL) {
        M2C_FIELD(arg0, u8 *, 0x1C5) = arg3;
        if (M2C_FIELD(arg0, s32 *, 0x1C8) != 0) {
            func_020422a8(arg0, 0);
        }
        func_02040e78(arg0, arg1, arg2);
        if (M2C_FIELD(arg0, s32 *, 0x224) != 0) {
            M2C_FIELD(arg1, s8 *, 0x5A) = 0;
            func_02041598(arg0, M2C_FIELD(arg0, s32 *, 0x224), arg1 + 0x48, 8, 2, 1, 0, 0, 0, 0);
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x228);
        if (temp_r0 != 0) {
            func_0200ea20(temp_r0, 0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x1C5) != 0) {
            func_01ff83b0(arg0 + 0x110, 0, 1, M2C_FIELD(arg0, s32 *, 0x118));
            func_01ff87cc(arg0 + 0x110, M2C_FIELD(arg0, s32 *, 0xD8), 0x5400);
        }
    }
}
