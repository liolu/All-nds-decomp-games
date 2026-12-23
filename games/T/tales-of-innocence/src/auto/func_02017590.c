/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02017590(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0x2D8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2DC) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x2E0) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x2E4) = (s32) M2C_FIELD(arg2, s32 *, 8);
}
