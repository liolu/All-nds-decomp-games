/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a80f8();                   /* extern */
M2C_UNK func_020a8108(); /* extern */
s32 func_020aa570();                                /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
s32 func_020b787c();                                /* extern */
s32 func_ov061_02221464();               /* extern */
s32 func_ov061_0222146c();               /* extern */
M2C_UNK func_ov061_02221800();             /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov061_022216cc(void *arg0) {
    M2C_UNK sp8;
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    void *temp_r6;
    void *temp_r4;
    s32 var_r5;

    sp8 = arg0;
    func_020a80f8(&data_021ec7a8);
    var_r5  = 0;
    temp_r4 = sp8 + 0x44;
    temp_r6 = sp8 + 0x5C;
loop_1:
    func_ov061_0222146c(temp_r4, var_r5);
    if (func_020a74d8() != 0) {
        func_ov061_0222146c(temp_r4, var_r5);
        if (func_020b787c() != 0) {
            func_ov061_02221464(temp_r6, var_r5);
            if (func_020aa570() == 0) {
                func_020a6b2c(spC, func_ov061_0222146c(temp_r4, var_r5));
                func_020a7e60(sp50, &data_021ec7a8, spC, 4, 1);
                func_020aa8d0(func_ov061_02221464(temp_r6, var_r5), sp50);
                func_020aa800(sp50);
                func_020a6bcc(spC);
                if (M2C_FIELD(sp8, s32 *, 0x230) == 2) {
                    func_020aa758(sp38, func_ov061_02221464(temp_r6, var_r5));
                    func_020a6cf8(sp44, func_ov061_0222146c(temp_r4, var_r5));
                    func_020a8108(&data_021ec7a8, sp44, 0, 0x4CB, 9, sp38);
                    func_020aa800(sp38);
                } else {
                    func_020aa758(sp20, func_ov061_02221464(temp_r6, var_r5));
                    func_020a6cf8(sp2C, func_ov061_0222146c(temp_r4, var_r5));
                    func_020a8108(&data_021ec7a8, sp2C, 1, 0x4CB, 9, sp20);
                    func_020aa800(sp20);
                }
                func_020aa758(sp14, func_ov061_02221464(temp_r6, var_r5));
                func_ov061_02221800(sp14);
                func_020aa800(sp14);
            }
        }
    }
    var_r5 += 1;
    if (var_r5 < 3) {
        goto loop_1;
    }
}
