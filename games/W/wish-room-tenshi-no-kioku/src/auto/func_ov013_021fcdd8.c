#include "m2c.h"

void func_020840a4(void *obj, s32 kind, s16 value, s32 arg3, s32 arg4);
void func_02083870(void *obj, s32 kind, s16 value);
extern M2C_UNK data_020fea78;

void func_ov013_021fcdd8(void *self, s32 value) {
    func_020840a4(&data_020fea78, 6, value, 1, 1);
    func_02083870(&data_020fea78, 6, value);
}
