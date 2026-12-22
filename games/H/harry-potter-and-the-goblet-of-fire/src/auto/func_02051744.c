/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_02051744(void *arg0, s32 *arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0)   = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 8);
}
