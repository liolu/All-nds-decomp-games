#include "m2c.h"

void func_02030bbc(void *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern s32 data_02186550;

void *func_0203181c(void *self, s32 a1, s32 a2) {
    func_02030bbc(self, a1, a2, 1, 1);
    *(void **) self = &data_02186550;
    return self;
}
