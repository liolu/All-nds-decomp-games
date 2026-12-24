/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f860c();
void func_020f7d44();
void func_020f864c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x18DE)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1898) = (s32) M2C_FIELD(arg0, s32 *, 0x18A0);
    M2C_FIELD(arg0, s32 *, 0x189C) = (s32) M2C_FIELD(arg0, s32 *, 0x18A4);
    func_020f860c((s32) arg0);
    func_020f7d44((s32) arg0);
}
