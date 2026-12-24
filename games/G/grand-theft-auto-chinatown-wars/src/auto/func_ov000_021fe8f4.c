/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_ov000_021fe9dc();                /* extern */
M2C_UNK func_ov000_021feb8c();           /* extern */
extern M2C_UNK data_021ec67c;

void func_ov000_021fe8f4(void *arg0) {
    M2C_UNK sp0;
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 temp_r0;
    s32 var_r7;
    s32 var_r6;
    void *var_r4;
    void *var_r5;

    sp0 = arg0;
    spC = 0;
    func_020abcc4(sp24, &data_021ec67c);
    sp8 = func_020a74d8(sp24);
    func_02016c74(sp24);
    if ((sp8 != 0) && (M2C_FIELD(sp0, s32 *, 0xA0) == 0)) {
        func_ov000_021fe9dc(sp0);
        return;
    }
    sp4 = 0;
    if ((s32) M2C_FIELD(sp0, s32 *, 0x48) > 0) {
        var_r4 = sp0 + 0x30;
        var_r5 = sp0 + 0x20;
        do {
            func_020a6b2c(sp1C, &data_021ec67c);
            var_r6 = 1;
            var_r7 = 0;
            func_02001970(sp18, 0x1000);
            if (func_020aa5f0(var_r4, sp1C, sp18) == 0) {
                func_020a6b2c(sp10, &data_021ec67c);
                var_r7 = 1;
                func_02001970(sp18, 0x1000);
                if (func_020aa5f0(var_r5, sp10, sp18) == 0) {
                    var_r6 = 0;
                }
            }
            if (var_r7 != 0) {
                func_020a6bcc(sp10);
            }
            func_020a6bcc(sp1C);
            if ((var_r6 != 0) && (sp8 == 0)) {
                spC = 1;
            }
            var_r4 += 8;
            temp_r0 = sp4 + 1;
            sp4     = temp_r0;
            var_r5 += 8;
        } while (temp_r0 < (s32) M2C_FIELD(sp0, s32 *, 0x48));
    }
    if (spC != 0) {
        func_ov000_021feb8c(sp0, 1);
        return;
    }
    func_ov000_021feb8c(sp0, 0);
}
