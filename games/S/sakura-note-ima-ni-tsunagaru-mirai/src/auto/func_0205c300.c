#include "m2c.h"

void func_0205c300(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x740) = (s32) (M2C_FIELD(arg0, s32 *, 0x740) | 1);
    if (M2C_FIELD(arg0, s32 *, 0x73C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x73C) = arg1;
    }
}
