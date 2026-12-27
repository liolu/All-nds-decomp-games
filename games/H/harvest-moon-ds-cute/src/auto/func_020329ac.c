#include "m2c.h"
void func_02027f70(void *, s32, s32, s32, s32, s32);
extern s32 data_0216fc18;
void **func_020329ac(void **self, s32 a, s32 b) {
    func_02027f70(self, a, b, 1, 1, 0);
    *self = &data_0216fc18;
    return self;
}
