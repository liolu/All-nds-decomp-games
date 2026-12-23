/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020aaf1c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}
