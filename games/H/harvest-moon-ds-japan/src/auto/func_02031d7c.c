#include "m2c.h"
void func_0202ea64(void *, s32, s32, s32, s32);
s32 func_020a0c68(s32);
extern s32 data_02185408;
void *func_02031d7c(s8 *self, s32 a, s32 b, s32 c) {
    func_0202ea64(self, a, b, 1, 1);
    *(void **) self                = &data_02185408;
    M2C_FIELD(self, s32 *, 0xBAA8) = -1;
    M2C_FIELD(self, s32 *, 0xBAB0) = c;
    M2C_FIELD(self, s32 *, 0xBAA4) = func_020a0c68(c);
    return self;
}
