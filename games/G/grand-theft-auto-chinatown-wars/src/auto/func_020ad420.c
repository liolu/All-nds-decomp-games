/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
s32 func_020f49fc();
void func_020b7868();
s32 func_020ad2a8();
void func_020a6c10();
s32 func_020ad420(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r7;
    void *temp_r0;

    temp_r0 = (void *) func_020a74b8(arg1);
    temp_r1 = *M2C_FIELD(temp_r0, s32 **, 0x19C);
    if (temp_r1 == 0) {
        return 0;
    }
    temp_r7 = func_020f49fc(temp_r1 + 0x380, (s32) temp_r0, 0);
    func_020b7868((s32) sp0, *M2C_FIELD(temp_r0, s32 **, 0x19C));
    temp_r4 = func_020ad2a8(arg0, (s32) sp0, temp_r7, arg2);
    func_020a6c10((s32) sp0);
    return temp_r4;
}
