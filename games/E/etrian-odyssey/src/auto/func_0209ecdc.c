#include "m2c.h"

M2C_UNK func_020340d8(void *);                      /* extern */
s32 func_02036b34(s32);                             /* extern */
M2C_UNK func_0203c760(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_0203caa0(s32, M2C_UNK);                /* extern */
M2C_UNK func_0203d56c(s32, s32);                    /* extern */
M2C_UNK func_0203d6e0();                            /* extern */
M2C_UNK func_0203d754();                            /* extern */
s32 func_02088af4(void *);                          /* extern */
M2C_UNK func_020890cc(s32, M2C_UNK);                /* extern */
s32 func_020aeb98(u32);                             /* extern */

s32 func_0209ecdc(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    u32 temp_r0;

    if (func_020aeb98(M2C_FIELD(arg0, u32 *, 8)) == 0) {
        func_020340d8(arg0);
        temp_r4 = func_02088af4(arg0);
        func_0203c760(temp_r4, 0, 1, func_02036b34(M2C_FIELD(arg0, u32 *, 8) + 0x320));
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            temp_r4_2 = func_02088af4(arg0);
            func_0203d56c(temp_r4_2, func_02088af4(arg0));
            func_0203d6e0();
            func_0203d56c(0xE, 0xFFFF);
            break;
        case 1:
            func_020340d8(arg0);
            func_02088af4(arg0);
            func_0203d754();
            func_0203d56c(0xE, 0xFFFF);
            break;
        case 2:
            func_020340d8(arg0);
            func_02088af4(arg0);
            func_0203d754();
            func_0203d56c(0xE, 0xFFFF);
            break;
        case 3:
            func_020340d8(arg0);
            func_02088af4(arg0);
            func_0203d754();
            func_0203d56c(0xE, 0xFFFF);
            break;
        case 4:
            func_020340d8(arg0);
            func_02088af4(arg0);
            func_0203d754();
            func_0203d56c(0xE, 0xFFFF);
            break;
        case 5:
            temp_r4_3 = func_02088af4(arg0);
            func_0203d56c(temp_r4_3, func_02088af4(arg0));
            func_0203d56c(0xE, 0xFFFF);
            break;
        case 6:
            func_0203caa0(func_02088af4(arg0), 2);
            func_020890cc(func_02088af4(arg0), 0);
            func_020340d8(arg0);
            func_0203d56c(0xE, 0xFFFF);
            break;
    }
    return 0;
}
