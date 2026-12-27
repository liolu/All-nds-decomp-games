#include "m2c.h"
void func_02028df4(void *, s32, s32, s32, s32);
s32 func_02090d40(s32);
extern s32 data_0216ed10;
void *func_0202c134(s8 *self, s32 a, s32 b, s32 c) {
    func_02028df4(self, a, b, 1, 1);
    *(void **) self                = &data_0216ed10;
    M2C_FIELD(self, s32 *, 0xbd94) = -1;
    M2C_FIELD(self, s32 *, 0xbd9c) = c;
    M2C_FIELD(self, s32 *, 0xbd90) = func_02090d40(c);
    return self;
}
