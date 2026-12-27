#include "m2c.h"

void func_02028df4(void *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern s32 data_0216fd24;

void *func_020337d0(void *self, s32 a1, s32 a2) {
    func_02028df4(self, a1, a2, 1, 1);
    *(void **) self = &data_0216fd24;
    return self;
}
