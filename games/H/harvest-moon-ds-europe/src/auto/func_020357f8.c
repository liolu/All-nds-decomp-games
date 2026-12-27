#include "m2c.h"
void func_020319f4(void *, s32, s32, s32, s32);
s32 func_0209e300(s32);
extern s32 data_0217bb68;
void *func_020357f8(s8 *self, s32 a, s32 b, s32 c) {
    func_020319f4(self, a, b, 1, 1);
    *(void **) self                = &data_0217bb68;
    M2C_FIELD(self, s32 *, 0xbac0) = -1;
    M2C_FIELD(self, s32 *, 0xbac8) = c;
    M2C_FIELD(self, s32 *, 0xbabc) = func_0209e300(c);
    return self;
}
