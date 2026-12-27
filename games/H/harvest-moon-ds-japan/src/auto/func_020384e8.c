#include "m2c.h"

void func_0202ea64(void *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern s32 data_02185b24;

void *func_020384e8(void *self, s32 a1, s32 a2) {
    func_0202ea64(self, a1, a2, 1, 1);
    *(void **) self = &data_02185b24;
    return self;
}
