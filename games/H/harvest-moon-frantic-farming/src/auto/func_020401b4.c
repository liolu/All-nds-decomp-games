#include "m2c.h"

void func_020401b4(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0)   = (s32) *arg1;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
}
