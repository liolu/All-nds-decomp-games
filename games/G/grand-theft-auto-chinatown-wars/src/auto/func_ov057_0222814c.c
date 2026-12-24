/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a854c(); /* extern */
s32 func_020ac164();                  /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad710();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_ov057_02225d9c(); /* extern */
s32 func_ov057_02226c58();                  /* extern */
M2C_UNK func_ov057_02226e70();        /* extern */
s32 func_ov057_02226ea4();                  /* extern */
s32 func_ov057_0222799c();                          /* extern */
M2C_UNK func_ov057_02228414();                   /* extern */
M2C_UNK func_ov057_02228420(); /* extern */
M2C_UNK func_ov057_02228604();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_02229f7c;
extern M2C_UNK data_ov057_02229f88;
extern M2C_UNK data_ov057_02229fb4;
extern M2C_UNK data_ov057_02229fc0;
extern M2C_UNK data_ov057_02229ffc;
extern M2C_UNK data_ov057_0222a4b0;
extern M2C_UNK data_ov057_0222a4b8;

void func_ov057_0222814c(void *arg0) {
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    M2C_UNK *var_r6;
    s32 var_r4;

    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_ov057_02228414(arg0 + 0xDF0);
    var_r6 = &data_ov057_02229ffc;
    var_r4 = 0;
    do {
        func_020a3818(spA4, var_r6);
        func_020bd448(sp48, &data_021ebfe9, 2, spA4, 1, -1, 0);
        func_020ad684(func_ov057_02226c58(arg0 + 0xE84, var_r4), sp48);
        func_020a4e24(sp48);
        func_020a6f74(func_ov057_02226c58(arg0 + 0xE84, var_r4), 1);
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
    } while (var_r4 < 2);
    func_020a3818(sp98, &data_ov057_02229f88);
    func_020bd448(sp40, &data_021ebfe9, 1, sp98, 1, -1, 0);
    func_020ad684(arg0 + 0xE7C, sp40);
    func_020a4e24(sp40);
    func_020a6f74(arg0 + 0xE7C, 1);
    func_020a3818(sp80, &data_ov057_02229fc0);
    func_020a3818(sp8C, &data_ov057_02229fb4);
    func_ov057_02225d9c(arg0 + 0xE74, sp8C, sp80);
    func_020a1674(arg0 + 0xE74, 1);
    func_020a3818(sp68, &data_ov057_02229fc0);
    func_020a3818(sp74, &data_ov057_02229fb4);
    func_ov057_02225d9c(arg0 + 0xE6C, sp74, sp68);
    func_020a1664(arg0 + 0xE6C, 1);
    func_ov057_02226e70(sp38, func_ov057_02226ea4(arg0 + 0x1C, 1));
    func_ov057_02226e70(sp30, func_ov057_02226ea4(arg0 + 0x1C, 2));
    func_ov057_02226e70(sp28, func_ov057_02226ea4(arg0 + 0x1C, 3));
    func_ov057_02226e70(sp20, func_ov057_02226ea4(arg0 + 0x1C, 4));
    func_ov057_02226e70(sp18, func_ov057_02226ea4(arg0 + 0x1C, 7));
    func_ov057_02228420(arg0 + 0x1078, sp38, sp30, sp28, sp20, sp18);
    func_020b01b8(sp18);
    func_020b01b8(sp20);
    func_020b01b8(sp28);
    func_020b01b8(sp30);
    func_020b01b8(sp38);
    func_ov057_02228604(arg0 + 0xEC4);
    if ((func_020ac164(&data_021ec67c, 2) == 0) && (func_020ac164(&data_021ec67c, 4) == 0) &&
        (func_020ac164(&data_021ec67c, 3) == 0)) {
        func_02002008(sp14, 0x14);
        func_020a3818(sp5C, &data_ov057_02229f7c);
        func_020a1694(arg0 + 0x105C, sp5C, sp14);
        func_020a17e8(arg0 + 0x105C, 0, 0, 1, 0, 0);
        func_020a3818(sp50, &data_ov057_02229f7c);
        func_020bd448(spC, &data_021ebfe9, 7, sp50, 0x22, -1, 0);
        func_020ad684(arg0 + 0x1064, spC);
        func_020a4e24(spC);
        func_020ad710(arg0 + 0x1064, 0xAF);
        func_020a6f74(arg0 + 0x1064, 1);
        M2C_FIELD(arg0, s32 *, 0xE94) = 0xE10;
        M2C_FIELD(arg0, s32 *, 0xFD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xE94) + func_ov057_0222799c());
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a4b8));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE94) = 0xBB8;
    M2C_FIELD(arg0, s32 *, 0xFD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xE94) + func_ov057_0222799c());
    func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a4b0));
}
