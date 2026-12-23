/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02095d98(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = 2;
    M2C_FIELD(arg0, s32 *, 0x20) = 2;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 8);
}
