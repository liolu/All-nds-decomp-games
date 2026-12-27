#include "m2c.h"

void func_0202e7f4(void *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern s32 data_02183f24;

void *func_020380dc(void *self, s32 a1, s32 a2) {
    func_0202e7f4(self, a1, a2, 1, 1);
    *(void **) self = &data_02183f24;
    return self;
}
