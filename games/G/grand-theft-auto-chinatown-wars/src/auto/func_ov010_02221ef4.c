/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02001ff8();           /* extern */
s32 func_020a1590();            /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a2a98();        /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov010_022220e0(); /* extern */
s32 func_ov010_0222217c();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_02223dd0;

void func_ov010_02221ef4(void *arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r6;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a6cf8(sp9C, arg0 + 0x1C);
        func_02001c54(arg0 + 0x3C, sp9C);
    }
    func_020a6cf8(spA8, &data_021ec67c);
    func_020a1984(sp5C);
    func_020a1984(sp58);
    func_020a1984(sp54);
    func_02001970(sp48, 0x190000);
    func_02001970(sp3C, M2C_FIELD(arg0, s32 *, 0xB4) << 0xC);
    func_02001970(sp38, 0xA000);
    func_020a4e64(sp40, sp3C, sp38);
    func_ov010_022220e0(sp4C, sp48, sp40);
    func_020a2a98(sp58, sp4C);
    func_02001970(sp34, 0x258000);
    if (func_020a1590(sp58, sp34) != 0) {
        func_02001970(sp30, 0x258000);
        func_02001960(sp58, sp30);
    }
    func_02001970(sp24, 0x320000);
    func_02001970(sp18, M2C_FIELD(arg0, s32 *, 0xB4) << 0xC);
    func_02001970(sp14, 0x32000);
    func_020a4e64(sp1C, sp18, sp14);
    func_ov010_022220e0(sp28, sp24, sp1C);
    func_020a2a98(sp54, sp28);
    func_02001970(sp10, 0x7D0000);
    if (func_020a1590(sp54, sp10) != 0) {
        func_02001970(spC, 0x7D0000);
        func_02001960(sp54, spC);
    }
    func_020a3818(sp90, &data_ov010_02223dd0);
    func_02001c54(arg0 + 0x4C, sp90);
    sp0                          = arg0;
    sp0                          = arg0 + 0x3C;
    var_r6                       = 0;
    sp4                          = arg0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sp4                          = arg0 + 0x4C;
loop_8:
    temp_r0 = func_020b7774(0, 0x4F);
    if (M2C_FIELD(arg0, s32 *, 0x310) == M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x1D4)) {
        temp_r7 = temp_r0 * 0xC;
        func_020a3818(sp6C, (s8 *) &data_ov010_02223dd0 + temp_r7);
        func_02001ff8(sp78, sp0);
        func_020a2998(sp84, sp78, sp6C);
        func_020a2990(sp8, sp84);
        func_02001960(sp5C, sp8);
        func_020a3818(sp60, (s8 *) &data_ov010_02223dd0 + temp_r7);
        func_02001c54(sp4, sp60);
        M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
        if ((func_ov010_0222217c(arg0) == 0) && (func_020a1590(sp5C, sp58) != 0) && (func_020a15a0(sp5C, sp54) != 0)) {
            M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD(arg0, s32 *, 0xC8);
            M2C_FIELD(arg0, s32 *, 0xC8) = (s32) M2C_FIELD(arg0, s32 *, 0x48);
            return;
        }
    }
    var_r6 += 1;
    if (var_r6 >= 0x63) {
        return;
    }
    goto loop_8;
}
