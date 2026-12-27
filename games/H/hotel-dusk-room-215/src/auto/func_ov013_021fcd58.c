#include "m2c.h"

void func_02083c54(void *obj, s32 kind, s16 value, s32 arg3, s32 arg4);
void func_02083420(void *obj, s32 kind, s16 value);
extern M2C_UNK data_020fe578;

void func_ov013_021fcd58(void *self, s32 value) {
    func_02083c54(&data_020fe578, 6, value, 1, 1);
    func_02083420(&data_020fe578, 6, value);
}
