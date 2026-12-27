#include "m2c.h"
void func_0202d5fc(void *, s32, s32, s32, s32, s32);
extern s32 data_02185e58;
void **func_02039f64(void **self, s32 a, s32 b) {
    func_0202d5fc(self, a, b, 1, 1, 0);
    *self = &data_02185e58;
    return self;
}
