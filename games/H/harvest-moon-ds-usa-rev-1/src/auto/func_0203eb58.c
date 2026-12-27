#include "m2c.h"
void func_0202fd18(void *, s32, s32, s32, s32, s32);
extern s32 data_021898e4;
void **func_0203eb58(void **self, s32 a, s32 b) {
    func_0202fd18(self, a, b, 1, 1, 0);
    *self = &data_021898e4;
    return self;
}
