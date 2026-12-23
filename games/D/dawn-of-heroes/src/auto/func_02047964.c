/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02047964(void *arg0, s32 arg1) {
    s32 *temp_r3;

    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    temp_r3                      = M2C_FIELD(arg0, s32 **, 0x34);
    *temp_r3                     = (0xFFFFFCFF & *temp_r3) | arg1;
}
