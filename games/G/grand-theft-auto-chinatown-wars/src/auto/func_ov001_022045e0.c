/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02204670();
s32 func_ov001_02214c14();
void func_ov001_02214b10();
void func_ov001_02214a6c();
extern void *data_ov001_0221d830;

void func_ov001_022045e0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r6;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    sp0    = arg0;
    sp4    = arg1;
    sp8    = arg2;
    spC    = arg3;
    var_r6 = 6;
    func_ov001_02204670();
    var_r4 = 0;
    var_r5 = 0;
    do {
        *(s32 *) ((s8 *) data_ov001_0221d830 + var_r5) = func_ov001_02214c14(0, var_r6, 1);
        func_ov001_02214b10(*(s32 *) ((s8 *) data_ov001_0221d830 + var_r5), -1, 1);
        var_r4 += 1;
        var_r5 += 4;
        var_r6 += 1;
    } while (var_r4 < 4);
    func_ov001_02214a6c(M2C_FIELD(data_ov001_0221d830, s32 *, 0), -1, sp0, sp8);
    func_ov001_02214a6c(M2C_FIELD(data_ov001_0221d830, s32 *, 4), -1, sp4, sp8);
    func_ov001_02214a6c(M2C_FIELD(data_ov001_0221d830, s32 *, 8), -1, sp0, spC);
    func_ov001_02214a6c(M2C_FIELD(data_ov001_0221d830, s32 *, 0xC), -1, sp4, spC);
}
