/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b01d8();
void func_02001c54();
void func_ov082_022239a4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    func_020b01d8(arg0 + 0x1C, arg1);
    func_02001c54(arg0 + 0x24, arg2);
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
    M2C_FIELD(arg0, s32 *, 0x34) = arg4;
    M2C_FIELD(arg0, u8 *, 0x38)  = (u8) arg5;
}
