#include "m2c.h"

void func_020309e4(void *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern s32 data_0218d334;

void *func_0203a3d8(void *self, s32 a1, s32 a2) {
    func_020309e4(self, a1, a2, 1, 1);
    *(void **) self = &data_0218d334;
    return self;
}
