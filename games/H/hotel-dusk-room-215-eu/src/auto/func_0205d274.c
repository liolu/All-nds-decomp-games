#include "m2c.h"

void func_02085468();
s32 func_02084c34();
extern M2C_UNK data_02101a58;

void func_0205d274(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xC) != 0) {
        func_02085468(&data_02101a58, 0, 1, 1, 1);
        func_02084c34(&data_02101a58, 0, 1);
        func_02085468(&data_02101a58, 0, 2, 1, 1);
        func_02084c34(&data_02101a58, 0, 2);
    }
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
}
