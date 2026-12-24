/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b785c();
void func_ov085_02222e40();
void func_ov085_02223cdc(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    func_020b785c(arg0 + 0x40, arg3);
    M2C_FIELD(arg0, u8 *, 0x38) = (u8) arg4;
    func_ov085_02222e40(arg0, 1);
}
