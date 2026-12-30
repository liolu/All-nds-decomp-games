#include "m2c.h"

void func_020856a8();
extern M2C_UNK data_020fe9bc;

void func_0204f0d0(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x104C) != 0) {
        func_020856a8(&data_020fe9bc, 1, 1, -0x1000, 0, 0x1000, 0x400, 0x99A, 0x1F, 8, 0, 0x7FFF, 0);
        func_020856a8(&data_020fe9bc, 1, 1, -0x1000, 0, 0x1000, 0x1000, 0x1000, 0x1F, 8, 0, 0x7FFF, 0);
        return;
    }
    func_020856a8(&data_020fe9bc, 1, 1, -0x1000, -0x1000, 0x1000, -0xC00, 0x99A, 0x1F, 8, 0, (s32) (-0x1000U >> 0x11), 0);
}
