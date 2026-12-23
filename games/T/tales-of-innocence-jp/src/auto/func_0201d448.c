/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201d448(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x30)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x258) = (s32) (u16) M2C_FIELD(arg0, s32 *, 0x258);
    M2C_FIELD(arg0, s32 *, 0x25C) = (s32) (u16) M2C_FIELD(arg0, s32 *, 0x25C);
}
