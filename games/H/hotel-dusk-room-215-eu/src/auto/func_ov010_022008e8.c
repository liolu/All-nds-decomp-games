#include "m2c.h"

void func_02085468();
s32 func_02084c34();
extern M2C_UNK data_02101a58;

void func_ov010_022008e8(void) {
    func_02085468(&data_02101a58, 6, 0xA, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xA);
    func_02085468(&data_02101a58, 6, 0xB, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xB);
}
