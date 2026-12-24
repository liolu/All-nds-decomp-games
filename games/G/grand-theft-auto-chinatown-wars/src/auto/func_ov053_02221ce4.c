/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
void func_ov053_02221ce4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r4;
    void *temp_r1;

    temp_r4 = arg1 * 0x50;
    func_02001c54(arg0 + 0x54 + temp_r4, arg2);
    temp_r1                         = arg0 + temp_r4;
    M2C_FIELD(temp_r1, s32 *, 0x60) = arg3;
    M2C_FIELD(temp_r1, u8 *, 0x64)  = (u8) arg4;
}
