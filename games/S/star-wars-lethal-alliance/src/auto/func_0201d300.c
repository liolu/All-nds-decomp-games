#include "m2c.h"

extern s32 data_020ec188;

void func_0201d300(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) data_020ec188;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
