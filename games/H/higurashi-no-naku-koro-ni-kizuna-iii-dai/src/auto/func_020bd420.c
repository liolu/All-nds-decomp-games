#include "m2c.h"

s32 func_02004ee4();
s32 func_02004ed0();
s32 func_02005338();
void func_02005098();
s32 func_020053e0();
void func_02005308();
s32 func_02006618();
void func_020bd420(void) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    temp_r4 = (func_02004ee4(0) + 0xF) & (~0xF);
    temp_r5 = func_02004ed0(0) & (~0xF);
    temp_r0 = func_02005338(0, temp_r4, temp_r5, 1);
    func_02005098(0, temp_r0);
    temp_r4_2 = temp_r5 & (~0xF);
    temp_r1   = (temp_r0 + 0xF) & (~0xF);
    sp0       = temp_r4_2 - temp_r1;
    func_02005308(0, func_020053e0(0, temp_r1, temp_r5 & (~0xF)));
    func_02005098(0, temp_r5 & (~0xF));
    func_02006618(&sp0, 0, 4);
}
