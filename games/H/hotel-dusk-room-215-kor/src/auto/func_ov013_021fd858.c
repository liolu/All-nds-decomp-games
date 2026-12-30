#include "m2c.h"

void func_02084974(void *obj, s32 kind, s16 value, s32 arg3, s32 arg4);
void func_02084140(void *obj, s32 kind, s16 value);
extern M2C_UNK data_020fe9bc;

void func_ov013_021fd858(void *self, s32 value) {
    func_02084974(&data_020fe9bc, 6, value, 1, 1);
    func_02084140(&data_020fe9bc, 6, value);
}
