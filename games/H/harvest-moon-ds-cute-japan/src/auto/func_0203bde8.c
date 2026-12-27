#include "m2c.h"
void func_0202f598(void *, s32, s32, s32, s32, s32);
extern s32 data_0218d668;
void **func_0203bde8(void **self, s32 a, s32 b) {
    func_0202f598(self, a, b, 1, 1, 0);
    *self = &data_0218d668;
    return self;
}
