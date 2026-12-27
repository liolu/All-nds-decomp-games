#include "m2c.h"
void func_0202e7f4(void *, s32, s32, s32, s32);
s32 func_0209fa7c(s32);
extern s32 data_02183808;
void *func_02031af4(s8 *self, s32 a, s32 b, s32 c) {
    func_0202e7f4(self, a, b, 1, 1);
    *(void **) self                = &data_02183808;
    M2C_FIELD(self, s32 *, 0xBAA8) = -1;
    M2C_FIELD(self, s32 *, 0xBAB0) = c;
    M2C_FIELD(self, s32 *, 0xBAA4) = func_0209fa7c(c);
    return self;
}
