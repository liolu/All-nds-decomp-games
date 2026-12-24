/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2b8c();
void func_020a4e1c();
s32 func_020a2b88();
void func_020a4e08();
void func_020bb8a0();
void func_ov000_02208170(void *arg0) {
    s32 sp0[3];
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_020a2b8c(arg0 + 0x1C);
    func_020a4e1c(temp_r0);
    temp_r0_2 = func_020a2b88(temp_r0);
    if (temp_r0_2 != M2C_FIELD(arg0, s32 *, 0x5C)) {
        func_020a4e08(sp0, temp_r0);
        func_020bb8a0(arg0, temp_r0_2, sp0);
    }
}
