/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov053_022233f0();
s32 func_020a74d8();
void func_020a787c();
void func_ov053_02223a24();
void func_ov053_022239e8(s32 arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x70);
    if ((temp_r1 > 0) && (temp_r1 < 0xA)) {
        if (func_020a74d8(func_ov053_022233f0(arg0 + 0x1C, temp_r1)) != 0) {
            func_020a787c(func_ov053_022233f0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x70)), 0);
        }
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) - 1);
        return;
    }
    func_ov053_02223a24(arg0);
}
