/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov025_02222db4();
void func_02001c54();
void func_ov025_02224a74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r1 < 5) {
        func_02001c54(func_ov025_02222db4(arg0 + 0x64, temp_r1), arg1);
        M2C_FIELD((void *) func_ov025_02222db4(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xC8)), s32 *, 0xC)  = arg2;
        M2C_FIELD((void *) func_ov025_02222db4(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xC8)), s32 *, 0x10) = arg3;
        M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (M2C_FIELD(arg0, s32 *, 0xC8) + 1);
    }
}
