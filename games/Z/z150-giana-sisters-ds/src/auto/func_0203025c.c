/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_0205e1b8;
extern s32 data_0205e1bc;

void func_0203025c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)   = (s32) data_0205e1b8;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) data_0205e1b8;
    M2C_FIELD(arg0, s32 *, 8)   = (s32) data_0205e1bc;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) data_0205e1bc;
}
