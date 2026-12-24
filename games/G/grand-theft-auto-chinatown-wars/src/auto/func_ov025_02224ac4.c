/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a22f4();                       /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020c0524();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov025_02224ec8;

void func_ov025_02224ac4(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r6;
    M2C_UNK *var_r5;

    func_020abcc4(sp4, &data_021ec67c);
    temp_r4 = func_020a74d8(sp4);
    func_02016c74(sp4);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0xCC) = func_020c0524(&data_021ebfe9);
        return;
    }
    var_r6 = 0x98967F;
    var_r5 = &data_ov025_02224ec8;
    var_r4 = 0;
    do {
        func_020a3818(spC, var_r5);
        func_020a6cf8(sp18, &data_021ec67c);
        func_020a2998(sp24, sp18, spC);
        func_020a2990(sp0, sp24);
        temp_r0 = func_020a22f4(sp0);
        if (temp_r0 < var_r6) {
            var_r6                       = temp_r0;
            M2C_FIELD(arg0, s32 *, 0xD0) = var_r4;
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 5);
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
}
