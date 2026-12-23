/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020aaf10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
}
