#include "m2c.h"

s32 *func_02046960();               /* extern */
s32 func_02048780();                /* extern */
extern M2C_UNK data_020c6c7c;

s32 func_02048970(M2C_UNK arg0, u32 arg1) {
    s32 sp0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    sp0 = 0;
    switch (arg1) {
        case 0:
        case 3:
            break;
        default:
            break;
        case 1:
            temp_r5 = func_02048780(arg0, 0x3B);
            temp_r4 = func_02048780(arg0, 0x39);
            sp0     = temp_r5 + (temp_r4 + func_02048780(arg0, 0x3A));
            sp0     = *func_02046960(&sp0, &data_020c6c7c);
            break;
        case 2:
            temp_r4_2 = func_02048780(arg0, 0x3C);
            sp0       = temp_r4_2 + func_02048780(arg0, 0x3D);
            sp0       = *func_02046960(&sp0, &data_020c6c7c);
            break;
    }
    return sp0;
}
