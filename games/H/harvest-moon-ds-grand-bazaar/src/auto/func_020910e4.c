#include "m2c.h"

M2C_UNK func_01ff8558(); /* extern */
s32 func_0205a0ec();                                /* extern */
extern u32 data_02157cb0;
extern void *data_02272084;

void func_020910e4(void) {
    func_01ff8558(func_0205a0ec(), 0, 0x60, 8);
    func_01ff8558(func_0205a0ec(), 1, 0xE8, 0xB4);
    if ((u32) data_02157cb0 > (u32) M2C_FIELD(data_02272084, s8 *, 0x60)) {
        if (M2C_FIELD(data_02272084, s32 *, 0x9C) != 0) {
            func_01ff8558(func_0205a0ec(), 4, 0x7A, 0x1A);
        } else {
            func_01ff8558(func_0205a0ec(), 2, 0x7A, 0x1A);
        }
    }
    if ((s32) M2C_FIELD(data_02272084, s8 *, 0x60) > 5) {
        if (M2C_FIELD(data_02272084, s32 *, 0xA0) != 0) {
            func_01ff8558(func_0205a0ec(), 5, 0x7A, 0xAE);
        } else {
            func_01ff8558(func_0205a0ec(), 3, 0x7A, 0xAE);
        }
    }
    func_01ff8558(func_0205a0ec(), 6, 0x2C, 0xB7);
    func_01ff8558(func_0205a0ec(), 7, 0x3E, 0x1F);
    func_01ff8558(func_0205a0ec(), 8, 0xB5, 0x1F);
    func_01ff8558(func_0205a0ec(), 9, 0x50, 0x2C);
    func_01ff8558(func_0205a0ec(), 0xA, 0xB0, 0x2C);
}
