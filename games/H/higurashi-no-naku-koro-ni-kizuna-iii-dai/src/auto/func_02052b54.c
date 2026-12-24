#include "m2c.h"

void func_02052b54(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    }
}
