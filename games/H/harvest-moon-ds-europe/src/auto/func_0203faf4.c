#include "m2c.h"
void func_02030b54(void *, s32, s32, s32, s32, s32);
extern s32 data_0217e624;
void **func_0203faf4(void **self, s32 a, s32 b) {
    func_02030b54(self, a, b, 1, 1, 0);
    *self = &data_0217e624;
    return self;
}
