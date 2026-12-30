#include "m2c.h"

void func_02085468();
s32 func_02084c34();
extern M2C_UNK data_02101a58;

void func_02028264(void *arg0) {
    func_02085468(&data_02101a58, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122), 1, 1);
    func_02084c34(&data_02101a58, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122));
}
