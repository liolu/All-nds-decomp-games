/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
s32 func_02001960();                  /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c48();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
s32 func_02002010();                  /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1650();        /* extern */
M2C_UNK func_020a16e8(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a17e8(); /* extern */
s32 func_020a185c(); /* extern */
s32 func_020a22f4();                       /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a74d8();                         /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020aa654();              /* extern */
M2C_UNK func_020bfd24();        /* extern */
s32 func_ov054_02222bb4();            /* extern */
M2C_UNK func_ov054_02222ef4(); /* extern */
M2C_UNK func_ov054_02223940();  /* extern */
s32 func_ov054_02223984();                 /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_ov054_02223600(M2C_UNK *arg0, s32 arg1) {
    s32 spE4[3];
    s32 spD8[3];
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C;
    s32 sp18;
    M2C_UNK *sp14;
    M2C_UNK *sp10;
    M2C_UNK *spC;
    s32 sp8;
    M2C_UNK *var_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4_2;
    s32 var_r7;
    s32 var_r6;

    sp8 = arg1;
    if (arg1 != 0) {
        func_020a74d8((s8 *) arg0 + 0x20C);
    }
    sp1C = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x180) > 0) {
        var_r4 = (s8 *) arg0 + 0x160;
    loop_4:
        if (sp8 != 0) {
            func_020a17e8(var_r4, 1, 0, 0, (s32) M2C_FIELD(arg0, u8 *, 0x1B4), 0);
            func_020a1650(sp50, var_r4);
            func_ov054_02223940(arg0, sp50);
            func_020a17c8(sp50);
            goto block_15;
        }
        if (func_020a185c(var_r4, 0, 1, 0, (s32) M2C_FIELD(arg0, u8 *, 0x1B4), 0) != 0) {
            return 0;
        }
        var_r7 = 0;
        var_r6 = 0;
        if (func_ov054_02223984(arg0) != 0) {
            func_020a6b2c(sp44, (s8 *) arg0 + 0x20C);
            var_r7 = 1;
            func_02001970(sp4C, 0x1000);
            if (func_020aa5f0(var_r4, sp44, sp4C) != 0) {
                var_r6 = 1;
            }
        }
        if (var_r7 != 0) {
            func_020a6bcc(sp44);
        }
        if (var_r6 != 0) {
            return 0;
        }
    block_15:
        var_r4  = (M2C_UNK *) ((s8 *) var_r4 + 8);
        temp_r0 = sp1C + 1;
        sp1C    = temp_r0;
        if (temp_r0 >= (s32) M2C_FIELD(arg0, s32 *, 0x180)) {
            goto block_16;
        }
        goto loop_4;
    }
block_16:
    sp18 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x15C) > 0) {
        sp10 = arg0;
        sp10 = (s8 *) arg0 + 0x20;
        spC  = arg0;
        sp14 = arg0;
        spC  = (s8 *) arg0 + 0x28;
    loop_19:
        if (M2C_FIELD(sp14, u8 *, 0x50) != 0) {
            goto block_41;
        }
        func_020a6cf8(spE4, sp10);
        func_02001ff8(spD8, spC);
        func_02001ff8(sp9C, spD8);
        func_020a2998(spCC, sp9C, spE4);
        func_02001ff8(spC0, spCC);
        if ((func_ov054_02222bb4(spC0, 0) != 0) || (func_ov054_02222bb4(&spC0[1], 0) != 0) ||
            (func_ov054_02222bb4(&spC0[2], 0) != 0)) {
            func_02001c48(spC0);
        } else {
            func_02001960(spC0, func_02001960(&spC0[1], func_02002010(&spC0[2], 0)));
        }
        func_020a14b8(sp58);
        func_02001c44(spB4);
        var_r4_2 = 0;
        func_020a2990(sp30, spCC);
        if (func_020a22f4(sp30) > 0) {
        loop_28:
            func_02001ff8(sp84, spE4);
            func_ov054_02222ef4(sp78, spC0, var_r4_2);
            func_01ff91c0(sp90, sp84, sp78);
            func_02001c54(spB4, sp90);
            func_02001ff8(sp6C, spB4);
            func_020bfd24(sp60, &data_021ebfe9);
            func_020a2998(spA8, sp6C, sp60);
            func_020a2990(sp40, spA8);
            if (func_020a22f4(sp40) > 6) {
                func_02001970(sp3C, 0x3000);
                func_020a16e8(sp58, spB4, sp3C);
                func_020aa654(sp58, 1);
                if (sp8 != 0) {
                    func_020a17e8(sp58, 1, 0, 0, (s32) M2C_FIELD(arg0, u8 *, 0x1B4), 0);
                    func_020a1650(sp34, sp58);
                    func_ov054_02223940(arg0, sp34);
                    func_020a17c8(sp34);
                    goto block_33;
                }
                if (func_020a185c(sp58, 0, 1, 0, (s32) M2C_FIELD(arg0, u8 *, 0x1B4), 0) != 0) {
                    func_020a17c8(sp58);
                    return 0;
                }
            block_33:
                var_r4_2 += 4;
                goto block_35;
            }
            var_r4_2 += 1;
        block_35:
            func_020a2990(sp30, spCC);
            if (var_r4_2 >= func_020a22f4(sp30)) {
                goto block_36;
            }
            goto loop_28;
        }
    block_36:
        func_02001970(sp2C, 0x3000);
        func_020a16e8(sp58, spD8, sp2C);
        func_020aa654(sp58, 1);
        if (sp8 != 0) {
            func_02001970(sp28, 0x8000);
            func_020a16e8(sp58, spD8, sp28);
            func_020a17e8(sp58, 1, 0, 0, (s32) M2C_FIELD(arg0, u8 *, 0x1B4), 0);
            func_020a1650(sp20, sp58);
            func_ov054_02223940(arg0, sp20);
            func_020a17c8(sp20);
            goto block_40;
        }
        if (func_020a185c(sp58, 0, 1, 0, (s32) M2C_FIELD(arg0, u8 *, 0x1B4), 0) != 0) {
            func_020a17c8(sp58);
            return 0;
        }
    block_40:
        func_020a17c8(sp58);
    block_41:
        sp14      = (M2C_UNK *) ((s8 *) sp14 + 0x50);
        sp10      = (M2C_UNK *) ((s8 *) sp10 + 0x50);
        spC       = (M2C_UNK *) ((s8 *) spC + 0x50);
        temp_r0_2 = sp18 + 1;
        sp18      = temp_r0_2;
        if (temp_r0_2 < (s32) M2C_FIELD(arg0, s32 *, 0x15C)) {
            goto loop_19;
        }
    }
    return 1;
}
