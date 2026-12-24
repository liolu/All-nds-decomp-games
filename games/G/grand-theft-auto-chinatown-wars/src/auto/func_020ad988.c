/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b4();
void func_020db274();
void func_020db6d4();
void func_020db1f8();
void func_020ad988(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    void *temp_r0;

    temp_r0 = (void *) func_020a74b4(arg0);
    if (arg1 > (s32) M2C_FIELD(temp_r0, s32 *, 0x2A4)) {
        func_020db274((s32) (temp_r0 + 0x298), arg1);
    }
    if (arg4 != 0) {
        func_020db6d4((s32) (temp_r0 + 0x298));
    }
    func_020db1f8((s32) (temp_r0 + 0x298), arg1, arg2, arg3);
}
