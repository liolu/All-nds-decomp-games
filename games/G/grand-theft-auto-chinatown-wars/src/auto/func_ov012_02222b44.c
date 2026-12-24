/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b01d8();
void func_02001c54();
void func_ov012_02222b44(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_020b01d8(arg0 + 0x40, arg1);
    func_02001c54(arg0 + 0x48, arg2);
    M2C_FIELD(arg0, s32 *, 0x54) = arg3;
    M2C_FIELD(arg0, u8 *, 0x58)  = (u8) arg4;
}
