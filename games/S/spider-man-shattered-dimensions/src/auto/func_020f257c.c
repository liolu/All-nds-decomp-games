/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_0213aa80;

void func_020f257c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) data_0213aa80;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0)  = 0;
    M2C_FIELD(arg0, s8 *, 1)  = 0;
}
