/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov170_02236bac();
void func_0200c420();
s32 func_02056074();
void func_0200c4d0();
void func_ov170_02236c80();
void func_ov170_02236c1c(void *arg0, s32 arg1, s32 arg2) {
    u32 var_r4;
    void *var_r5;

    if ((M2C_FIELD(arg0, s32 *, 0xA4) != 3) && (func_ov170_02236bac((s32) arg0, arg1, arg2) == 0)) {
        var_r4 = 0;
        if (var_r4 < (u32) M2C_FIELD(arg0, u32 *, 0x208)) {
            var_r5 = arg0;
            do {
                func_0200c420(M2C_FIELD(var_r5, s32 *, 0x1D0), 0);
                var_r4 += 1;
                var_r5 += 4;
            } while (var_r4 < (u32) M2C_FIELD(arg0, u32 *, 0x208));
        }
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x1B4), 0);
        func_0200c4d0(func_02056074(M2C_FIELD(arg0, s32 *, 0xAC)), 1);
        func_ov170_02236c80((s32) arg0, 1);
    }
}
