/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020279dc();
s32 func_020280a8();
void func_02027d7c();
void func_02027cf0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;

    func_020279dc(arg0);
    M2C_FIELD(arg0, s8 *, 0x46) = 1;
    temp_r1                     = *M2C_FIELD(arg0, s32 **, 0x3C);
    if (temp_r1 != 0) {
        temp_r0 = func_020280a8(arg1, temp_r1);
        if (temp_r0 != 0) {
            func_02027d7c(arg0, temp_r0, 1, arg2);
        }
    }
}
