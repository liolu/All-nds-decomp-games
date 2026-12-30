#include "m2c.h"

void func_02085468();
s32 func_02084c34();
extern M2C_UNK data_02101a58;

void func_ov010_02200a10(void) {
    func_02085468(&data_02101a58, 6, 0xC, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xC);
    func_02085468(&data_02101a58, 6, 0xD, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xD);
    func_02085468(&data_02101a58, 6, 0xE, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xE);
}
