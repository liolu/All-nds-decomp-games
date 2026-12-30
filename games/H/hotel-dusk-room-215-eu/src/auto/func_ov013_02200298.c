#include "m2c.h"

void func_02085468(void *obj, s32 kind, s16 value, s32 arg3, s32 arg4);
void func_02084c34(void *obj, s32 kind, s16 value);
extern M2C_UNK data_02101a58;

void func_ov013_02200298(void *self, s32 value) {
    func_02085468(&data_02101a58, 6, value, 1, 1);
    func_02084c34(&data_02101a58, 6, value);
}
