/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201d808(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD((arg0 + arg1), s8 *, 0x50) = arg2;
    M2C_FIELD(arg0, s32 *, 0x258)        = (s32) (u16) M2C_FIELD(arg0, s32 *, 0x258);
    M2C_FIELD(arg0, s32 *, 0x25C)        = (s32) (u16) M2C_FIELD(arg0, s32 *, 0x25C);
}
