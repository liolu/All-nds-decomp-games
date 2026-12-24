/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0204b67c();
s32 func_0201f63c();
void func_0204b694();
void func_0204b6e8();
void func_0204b5cc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0204b67c(arg1);
    temp_r0 = func_0201f63c(arg1);
    if ((temp_r4 == 0) && (temp_r0 == 0)) {
        return;
    }
    if (temp_r4 == 0) {
        func_0204b694(arg0, arg1, arg2);
        return;
    }
    if (temp_r0 == 0) {
        func_0204b6e8(arg0, arg1, arg2);
        return;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x14) > M2C_FIELD(arg1, s32 *, 0x14)) {
        func_0204b6e8(arg0, arg1, arg2);
        return;
    }
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x14) >= M2C_FIELD(arg1, s32 *, 0x14)) {
        return;
    }
    func_0204b694(arg0, arg1, arg2);
}
