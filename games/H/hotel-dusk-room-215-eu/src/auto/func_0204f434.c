#include "m2c.h"

void func_0208619c();
extern M2C_UNK data_02101a58;

void func_0204f434(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x104C) != 0) {
        func_0208619c(&data_02101a58, 1, 1, -0x1000, 0, 0x1000, 0x400, 0x99A, 0x1F, 8, 0, 0x7FFF, 0);
        func_0208619c(&data_02101a58, 1, 1, -0x1000, 0, 0x1000, 0x1000, 0x1000, 0x1F, 8, 0, 0x7FFF, 0);
        return;
    }
    func_0208619c(&data_02101a58, 1, 1, -0x1000, -0x1000, 0x1000, -0xC00, 0x99A, 0x1F, 8, 0, (s32) (-0x1000U >> 0x11), 0);
}
