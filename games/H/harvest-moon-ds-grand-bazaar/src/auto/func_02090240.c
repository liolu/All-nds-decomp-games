#include "m2c.h"

M2C_UNK func_01ff83b0();                /* extern */
M2C_UNK func_01ff8558(); /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0205ab00(); /* extern */
M2C_UNK func_0205acc0();             /* extern */
M2C_UNK func_0205accc();                      /* extern */
M2C_UNK func_020903f0();                     /* extern */
M2C_UNK func_02090568();                            /* extern */
M2C_UNK func_02090760();                            /* extern */
extern void *data_0227207c;

void func_02090240(void) {
    void *temp_r0;
    void *temp_r0_2;

    func_01ff83b0(func_0205a0ec(), 0);
    func_01ff8558(func_0205a0ec(), 0, 0x50, 8);
    func_01ff8558(func_0205a0ec(), 1, 0xE8, 0xB4);
    func_01ff83b0(func_0205a0ec(), 2);
    func_0205ab00(func_0205a0ec(), 2, 0x2C, 0xAF);
    func_020903f0(0);
    func_0205ab00(func_0205a0ec(), 8, 0xAB, 0x26);
    func_0205ab00(func_0205a0ec(), 9, 0xC2, 0x26);
    func_020903f0(1);
    func_0205ab00(func_0205a0ec(), 0xA, 0xB7, 0x4B);
    func_020903f0(2);
    func_0205ab00(func_0205a0ec(), 0xB, 0xAB, 0x6E);
    func_0205ab00(func_0205a0ec(), 0xC, 0xC2, 0x6E);
    func_020903f0(3);
    func_0205ab00(func_0205a0ec(), 0xD, 0xB7, 0x92);
    func_0205ab00(func_0205a0ec(), 0x1B, 0x25, 0x2B);
    temp_r0 = data_0227207c + 0x24;
    if (M2C_FIELD(data_0227207c, s32 *, 0x14) != 0) {
        func_0205acc0(temp_r0, 6);
    } else {
        func_0205acc0(temp_r0, 3);
    }
    func_02090568();
    func_02090760();
    temp_r0_2 = data_0227207c + 0x6C;
    if (M2C_FIELD(data_0227207c, s32 *, 0x20) != 0) {
        func_0205acc0(temp_r0_2, 7);
    } else {
        func_0205acc0(temp_r0_2, 5);
    }
    func_0205accc(data_0227207c + 0x24);
    func_0205accc(data_0227207c + 0x3C);
    func_0205accc(data_0227207c + 0x54);
    func_0205accc(data_0227207c + 0x6C);
}
