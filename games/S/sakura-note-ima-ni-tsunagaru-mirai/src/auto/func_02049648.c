#include "m2c.h"

s32 func_02002ba4();                    /* extern */
s32 func_0202abf8();                /* extern */
s32 func_02040d20();                  /* extern */
M2C_UNK func_02049488(); /* extern */
M2C_UNK func_0205878c();      /* extern */
M2C_UNK func_020587ec();           /* extern */
extern M2C_UNK data_021c0570;

s32 func_02049648(M2C_UNK arg0) {
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r8;

    temp_r0 = func_0202abf8(arg0, 0);
    temp_r5 = func_02040d20(&data_021c0570, temp_r0);
    temp_r7 = func_0202abf8(arg0, 1) << 0xC;
    temp_r8 = func_0202abf8(arg0, 2) << 0xC;
    temp_r4 = func_0202abf8(arg0, 3);
    func_020587ec(temp_r5, &spC, &sp8);
    if (temp_r4 == 0) {
        func_0205878c(temp_r5, temp_r7, temp_r8, 0);
        return 1;
    }
    func_02049488(temp_r0, spC, sp8, temp_r7, temp_r8, func_02002ba4(0x1000, temp_r4));
    return 1;
}
