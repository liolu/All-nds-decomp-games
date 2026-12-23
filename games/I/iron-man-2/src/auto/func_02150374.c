/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02150374(void *arg0, s32 *arg1, s32 arg2) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x118) = (s32) *arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x11C) = arg2;
}
