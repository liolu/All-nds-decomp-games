/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001ff8();
void func_020a2998();
void func_02001970();
void func_020a2b30();
s32 func_020a2b9c();
s32 func_020a2bb4();
s32 func_ov000_021fed7c(void *arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 sp44[3];
    s32 sp30[5];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp4;
    s32 var_r4;
    void *var_r5;

    sp0    = arg0;
    var_r4 = 0;
    sp4    = arg1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) > 0) {
        var_r5 = sp0 + 0x1C;
        do {
            func_02001ff8((s32) &sp30[2], sp4);
            func_020a2998((s32) sp44, (s32) &sp30[2], (s32) var_r5);
            func_02001970((s32) sp2C, 0x1666);
            func_020a2b30((s32) sp30, -0x3C, (s32) sp2C);
            if (func_020a2b9c((s32) sp44, (s32) sp30) != 0) {
                func_02001970((s32) sp28, 0x1666);
                func_020a2b30((s32) sp20, 0x3C, (s32) sp28);
                if (func_020a2bb4((s32) sp44, (s32) sp20) != 0) {
                    func_02001970((s32) sp1C, 0x1666);
                    func_020a2b30((s32) sp14, -0x3C, (s32) sp1C);
                    if (func_020a2b9c((s32) (sp44 + 1), (s32) sp14) != 0) {
                        func_02001970((s32) sp10, 0x1666);
                        func_020a2b30((s32) sp8, 0x3C, (s32) sp10);
                        if (func_020a2bb4((s32) (sp44 + 1), (s32) sp8) != 0) {
                            return 1;
                        }
                    }
                }
            }
            var_r4 += 1;
            var_r5 += 0xC;
        } while (var_r4 < (s32) M2C_FIELD(sp0, s32 *, 0x10));
    }
    return 0;
}
