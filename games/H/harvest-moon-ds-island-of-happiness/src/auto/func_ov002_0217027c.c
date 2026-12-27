#include "m2c.h"

s32 func_020671f4();                     /* extern */
s32 func_02067840();   /* extern */
s32 func_02067868(); /* extern */
M2C_UNK func_ov002_021700b8();     /* extern */
s32 func_ov002_021700c8();                      /* extern */
s32 func_ov002_02170478();         /* extern */
extern M2C_UNK data_ov002_0219ed20;

void func_ov002_0217027c(s8 *arg0, s32 arg1, M2C_UNK arg2) {
    s32 sp10;
    u8 spD;
    u8 spC;
    s32 temp_r6;
    s32 temp_r6_2;

    sp10 = -1;
    spD  = 0xFF;
    spC  = 0xFF;
    if (func_02067868(arg1, &data_ov002_0219ed20, 2, &sp10, &spD, &spC, 0) != 0) {
        do {
            if (*arg0 == -1) {
                func_ov002_021700b8(arg0, *((M2C_UNK *) ((s8 *) &data_ov002_0219ed20 + (sp10 * 4))), spD, spC);
            } else {
                temp_r6 = func_ov002_021700c8(arg0);
                if (func_ov002_02170478(temp_r6,
                                        func_020671f4(*((M2C_UNK *) ((s8 *) &data_ov002_0219ed20 + (sp10 * 4))), spD, spC),
                                        arg2) != 0) {
                    func_ov002_021700b8(arg0, *((M2C_UNK *) ((s8 *) &data_ov002_0219ed20 + (sp10 * 4))), spD, spC);
                }
            }
        } while (func_02067868(arg1, &data_ov002_0219ed20, 2, &sp10, &spD, &spC, 0) != 0);
    }
    if (arg1 < 0x2A) {
        return;
    }
    if (arg1 >= 0x124) {
        return;
    }
    spD = 0xFF;
    if (func_02067840(arg1, 4, &spD, &spC, 0) == 0) {
        return;
    }
    do {
        if (*arg0 == -1) {
            func_ov002_021700b8(arg0, 4, spD, spC);
        } else {
            temp_r6_2 = func_ov002_021700c8(arg0);
            if (func_ov002_02170478(temp_r6_2, func_020671f4(4, spD, spC), arg2) != 0) {
                func_ov002_021700b8(arg0, 4, spD, spC);
            }
        }
    } while (func_02067840(arg1, 4, &spD, &spC, 0) != 0);
}
