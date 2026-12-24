/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
s32 func_020a1590();                  /* extern */
s32 func_020a15a0();                  /* extern */
M2C_UNK func_020a29e0();        /* extern */
M2C_UNK func_020a2b24();        /* extern */
M2C_UNK func_ov017_02223b6c(); /* extern */

void func_ov017_02223a2c(void *arg0) {
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 var_r4;
    s32 var_r6;

    func_02001ff8(sp2C, M2C_FIELD(arg0, s32 *, 0x78));
    func_02001ff8(sp20, M2C_FIELD(arg0, s32 *, 0x78));
    var_r6 = 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x7C) > 1) {
        var_r4 = 0xC;
        do {
            if (func_020a15a0(M2C_FIELD(arg0, s32 *, 0x78) + var_r4, sp2C) != 0) {
                func_02001960(sp2C, M2C_FIELD(arg0, s32 *, 0x78) + var_r4);
            }
            if (func_020a15a0(M2C_FIELD(arg0, s32 *, 0x78) + var_r4 + 4, sp30) != 0) {
                func_02001960(sp30, M2C_FIELD(arg0, s32 *, 0x78) + var_r4 + 4);
            }
            if (func_020a1590(M2C_FIELD(arg0, s32 *, 0x78) + var_r4, sp20) != 0) {
                func_02001960(sp20, M2C_FIELD(arg0, s32 *, 0x78) + var_r4);
            }
            if (func_020a1590(M2C_FIELD(arg0, s32 *, 0x78) + var_r4 + 4, sp24) != 0) {
                func_02001960(sp24, M2C_FIELD(arg0, s32 *, 0x78) + var_r4 + 4);
            }
            var_r6 += 1;
            var_r4 += 0xC;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x7C));
    }
    func_02001970(sp1C, 0x46000);
    func_020a29e0(sp2C, sp1C);
    func_02001970(sp18, 0x46000);
    func_020a29e0(sp30, sp18);
    func_02001970(sp14, 0x46000);
    func_020a2b24(sp20, sp14);
    func_02001970(sp10, 0x46000);
    func_020a2b24(sp24, sp10);
    func_ov017_02223b6c(arg0 + 0x6C, sp2C, sp20);
    func_02001970(spC, 0x46000);
    func_020a29e0(sp2C, spC);
    func_02001970(sp8, 0x46000);
    func_020a29e0(sp30, sp8);
    func_02001970(sp4, 0x46000);
    func_020a2b24(sp20, sp4);
    func_02001970(sp0, 0x46000);
    func_020a2b24(sp24, sp0);
    func_ov017_02223b6c(arg0 + 0x64, sp2C, sp20);
}
