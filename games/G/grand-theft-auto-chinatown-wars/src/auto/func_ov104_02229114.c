/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov104_02229150();
void func_ov104_02229154();
s32 func_ov104_02229114(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r0;

    func_ov104_02229150(arg0 + 0x3C + (0xA4 * M2C_FIELD(arg0, s32 *, 0x1C)), (s32) arg4);
    func_ov104_02229154(arg0 + 0x3C + (0xA4 * M2C_FIELD(arg0, s32 *, 0x1C)), arg1, arg2, arg3);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r0 + 1);
    return temp_r0;
}
