/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02204670();
s32 func_ov001_02214c14();
void func_ov001_02214b10();
void func_ov001_02214a6c();
extern M2C_UNK data_ov001_02218e60;
extern void *data_ov001_0221d830;

void func_ov001_0220456c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r6;

    sp0 = arg1;
    sp4 = arg2;
    sp8 = arg3;
    func_ov001_02204670();
    var_r6 = 0;
    do {
        *(s32 *) ((s8 *) data_ov001_0221d830 + var_r6 * 4) = func_ov001_02214c14(
            0, (s32) * ((u8 *) ((s8 *) (M2C_UNK *) ((s8 *) &data_ov001_02218e60 + (arg0 * 2)) + var_r6 * 1)), 1);
        func_ov001_02214b10(*(s32 *) ((s8 *) data_ov001_0221d830 + var_r6 * 4), -1, 1);
        var_r6 += 1;
    } while (var_r6 < 2);
    func_ov001_02214a6c(M2C_FIELD(data_ov001_0221d830, s32 *, 0), -1, sp0, sp8);
    func_ov001_02214a6c(M2C_FIELD(data_ov001_0221d830, s32 *, 4), -1, sp4, sp8);
}
