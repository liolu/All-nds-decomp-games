/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02110af8();
s32 func_02110b94();
void func_021438c4();
void func_02110b14();
void func_02110bbc(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r7;

    sp0 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg0, s32 *, 4)) {
        func_02110af8((s32) arg0);
    }
    temp_r0                   = M2C_FIELD(arg0, s32 *, 0) + 1;
    temp_r6                   = temp_r0 - 1;
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    if (arg2 < temp_r6) {
        temp_r7 = func_02110b94((s32) arg0, arg2 + 1);
        func_021438c4(temp_r7, func_02110b94((s32) arg0, arg2), (temp_r6 - arg2) * M2C_FIELD(arg0, s32 *, 8));
    }
    func_02110b14((s32) arg0, sp0, arg2);
}
