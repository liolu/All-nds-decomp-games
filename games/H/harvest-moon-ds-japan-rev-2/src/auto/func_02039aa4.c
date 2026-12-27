#include "m2c.h"
void func_0202d3c8(void *, s32, s32, s32, s32, s32);
extern s32 data_02184258;
void **func_02039aa4(void **self, s32 a, s32 b) {
    func_0202d3c8(self, a, b, 1, 1, 0);
    *self = &data_02184258;
    return self;
}
