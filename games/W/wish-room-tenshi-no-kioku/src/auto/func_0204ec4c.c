#include "m2c.h"

void func_02084dd8();
extern M2C_UNK data_020fea78;

void func_0204ec4c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x104C) != 0) {
        func_02084dd8(&data_020fea78, 1, 1, -0x1000, 0, 0x1000, 0x400, 0x99A, 0x1F, 8, 0, 0x7FFF, 0);
        func_02084dd8(&data_020fea78, 1, 1, -0x1000, 0, 0x1000, 0x1000, 0x1000, 0x1F, 8, 0, 0x7FFF, 0);
        return;
    }
    func_02084dd8(&data_020fea78, 1, 1, -0x1000, -0x1000, 0x1000, -0xC00, 0x99A, 0x1F, 8, 0, (s32) (-0x1000U >> 0x11), 0);
}
