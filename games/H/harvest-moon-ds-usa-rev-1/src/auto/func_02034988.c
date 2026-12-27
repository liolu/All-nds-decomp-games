#include "m2c.h"
void func_02030bbc(void *, s32, s32, s32, s32);
s32 func_020a91e4(s32);
extern s32 data_02186eb0;
void *func_02034988(s8 *self, s32 a, s32 b, s32 c) {
    func_02030bbc(self, a, b, 1, 1);
    *(void **) self                = &data_02186eb0;
    M2C_FIELD(self, s32 *, 0xbac0) = -1;
    M2C_FIELD(self, s32 *, 0xbac8) = c;
    M2C_FIELD(self, s32 *, 0xbabc) = func_020a91e4(c);
    return self;
}
