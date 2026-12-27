#include "m2c.h"

void func_020319f4(void *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern s32 data_0217daf0;

void *func_0203e8a4(void *self, s32 a1, s32 a2) {
    func_020319f4(self, a1, a2, 1, 1);
    *(void **) self = &data_0217daf0;
    return self;
}
