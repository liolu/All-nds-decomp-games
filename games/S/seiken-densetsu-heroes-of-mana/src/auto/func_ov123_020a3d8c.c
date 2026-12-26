/* compiler: 1.2/base -O1 -thumb */
#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
} P2;

u64 func_0202fa9c();                        /* extern */
M2C_UNK func_ov123_020a23bc();        /* extern */
M2C_UNK func_ov123_020a23c4();             /* extern */
s32 func_ov123_020a2460();                       /* extern */
s16 func_ov123_020a24b0();                       /* extern */
s32 func_ov123_020a24c8();                       /* extern */
M2C_UNK func_ov123_020a2500();                      /* extern */
s32 func_ov123_020a2508();           /* extern */
s32 func_ov123_020a2514();             /* extern */
s32 func_ov123_020a251c(); /* extern */
s32 func_ov123_020a2538(); /* extern */
s32 func_ov123_020a2584(); /* extern */
M2C_UNK func_ov123_020a25a0();       /* extern */
s32 func_ov123_020a25e4();                          /* extern */
s32 func_ov123_020a2610();             /* extern */
s32 func_ov123_020a2f00();    /* extern */
s32 func_ov123_020a3894(); /* extern */
M2C_UNK func_ov123_020a3950();                   /* extern */
M2C_UNK func_ov123_020a3988();    /* extern */
s32 func_ov123_020a39c0();                     /* extern */
s32 func_ov123_020a3a0c();                     /* extern */
s32 func_ov123_020a3ab8();                    /* extern */
s32 func_ov123_020a3cc8();                          /* extern */
M2C_UNK func_ov123_020a3cd4();                   /* extern */
M2C_UNK func_ov123_020a3ce0();                /* extern */
M2C_UNK func_ov123_020a3d34();                      /* extern */
s32 func_ov123_020a3d6c();                  /* extern */
M2C_UNK func_ov123_020a4980();                      /* extern */
s32 *func_ov123_020a4994();                      /* extern */
M2C_UNK func_ov123_020a49c4();                   /* extern */
s32 func_ov123_020a49cc();              /* extern */
s32 func_ov123_020a4bb0();                    /* extern */
extern s32 data_ov123_020d8d3c;
extern P2 data_ov123_020d8d40;
extern s32 *data_ov123_020dd564;
extern s32 *data_ov123_020dd56c;
extern s32 *data_ov123_020dd574;
extern M2C_UNK data_ov123_020dd58c;

typedef struct {
    u8 len;
    u8 family;
    s16 port;
    u32 addr;
} SockAddr;
typedef struct {
    s32 a;
    s32 b;
} S8;
typedef struct {
    s32 a;
    s32 pad[3];
    s32 e;
} S14;
s32 func_ov123_020a3d8c(void *arg0) {
    void *sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 *sp20;
    s32 sp24;
    s32 sp28;
    s32 **pp;
    s32 zero;
    s32 sp2C;
    s16 sp30[4];
    s32 sp38;
    s32 sp3C;
    u8 sp40[8];
    s32 sp48;
    u8 sp4C[8];
    S8 sp54;
    SockAddr sp5C;
    u8 sp64[0x18];
    u8 sp7C[0x3C];
    S14 spB8;
    s16 temp_r0_2;
    s16 temp_r7;
    s16 var_r4_2;
    s16 qb;
    s16 qa;
    s32 *temp_r0_10;
    s32 *temp_r0_16;
    s32 *temp_r0_4;
    s32 *temp_r0_7;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_15;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r4;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 temp_r2_2;
    u32 temp_r0;

    sp8          = arg0;
    *(P2 *) sp30 = data_ov123_020d8d40;
    {
        s16 *p = &sp30[2];
        sp14   = 0;
        p[0]   = 0;
        p[1]   = 0;
    }
    sp38 = 1;
    sp3C = 0;
    sp1C = 0;
    func_ov123_020a25a0(sp64, sp14, 0x18);
    sp30[0] = (u16) M2C_FIELD(sp8, s16 *, 0x106);
    if ((s16) sp30[0] == -1) {
        sp30[0] = 0xAU;
    }
    sp30[2] = (s16) M2C_FIELD(sp8, s16 *, 0x10A);
    if (sp30[2] == -1) {
        sp30[2] = 0xA;
    }
    sp30[1] = (u16) M2C_FIELD(sp8, s16 *, 0x108);
    if ((s16) sp30[1] == -1) {
        sp30[1] = 0x64U;
    }
    sp30[3] = (s16) M2C_FIELD(sp8, s16 *, 0x10C);
    if (sp30[3] == -1) {
        sp30[3] = 0x64;
    }
    temp_r0_2 = M2C_FIELD(sp8, s16 *, 0x10E);
    sp10      = (s32) temp_r0_2;
    if (temp_r0_2 == -1) {
        sp10 = 0x7D0;
    }
    func_ov123_020a3ce0(sp8);
    if ((M2C_FIELD(&data_ov123_020dd58c, s32 *, 8) & 1) != 1) {
        func_ov123_020a3cd4(0x13);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    var_r4 = 0;
    func_ov123_020a3950(0);
    temp_r7 = (s16) sp30[1];
loop_13:
    if (data_ov123_020dd564 != NULL) {
        func_ov123_020a4980();
        data_ov123_020dd564 = NULL;
    }
    if (func_ov123_020a4bb0(&data_ov123_020dd564) == -1) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    temp_r0_3 = func_ov123_020a3a0c(data_ov123_020dd564);
    if (temp_r0_3 == 4) {
        M2C_FIELD(sp8, s8 *, 0x116) = 2;
        func_ov123_020a3d34();
        return -1;
    }
    if (temp_r0_3 != 0) {
        if (var_r4 >= (s32) (s16) sp30[0]) {
            M2C_FIELD(sp8, s8 *, 0x116) = 1;
            func_ov123_020a3d34();
            return -1;
        }
        func_ov123_020a49c4(temp_r7);
        var_r4 = (s32) (s16) (var_r4 + 1);
        goto loop_13;
    }
    func_ov123_020a3950(1);
    func_ov123_020a25a0(sp7C, 0, 0x3C);
    if (func_ov123_020a39c0(sp7C) != 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    temp_r0_4           = func_ov123_020a4994(0x58);
    data_ov123_020dd56c = temp_r0_4;
    if (temp_r0_4 == NULL) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    func_ov123_020a25a0(temp_r0_4, 0, 0x58);
    var_r4_2 = 0;
    if ((s32) (s16) * (s16 *) ((u8 *) sp30 + var_r4_2) > 0) {
        qa = var_r4_2;
        qb = var_r4_2;
    loop_29:
        temp_r0_5 = func_ov123_020a49cc(sp7C, data_ov123_020dd56c);
        if (temp_r0_5 == ~qb) {
            M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
            func_ov123_020a3d34();
            return -1;
        }
        if (((temp_r0_5 == 0) && ((temp_r0_5 != 0) || (*data_ov123_020dd56c == 1))) ||
            (func_ov123_020a49c4(temp_r7), var_r4_2 += 1, ((s32) var_r4_2 >= (s32) (s16) * (s16 *) ((u8 *) sp30 + qa)))) {
            goto block_35;
        }
        goto loop_29;
    }
block_35:
    if (var_r4_2 == (s16) sp30[0]) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    if (func_ov123_020a2610(0xC0A80B65, -0x100, 0xC0A80B65) != 0) {
        func_ov123_020a3cd4(0xC);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    func_ov123_020a3d34();
    func_ov123_020a3988(3, sp64, sp8 + 0x110);
    temp_r0_6           = func_ov123_020a2514(2, 2, 0);
    data_ov123_020d8d3c = temp_r0_6;
    if (temp_r0_6 < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    if (func_ov123_020a251c(temp_r0_6, 0xFFFF, 1, &sp38, 4) < 0) {
        func_ov123_020a3cd4(0xB);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    func_ov123_020a25a0(&sp5C, 0, 8);
    sp5C.family = 2;
    sp5C.addr   = func_ov123_020a24c8(0xC0A80B65);
    sp5C.port   = func_ov123_020a24b0(0x5790);
    if (func_ov123_020a2508(data_ov123_020d8d3c, &sp5C, 8) < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    zero = 0;
    pp   = &data_ov123_020dd564;
    sp28 = ~zero;
loop_46:
    sp20 = data_ov123_020dd574;
    func_ov123_020a25a0(&spB8, 0, 0x14);
    spB8.e = 0xC0A80B65;
    spB8.a = -0x3F57F4FF;
    sp24   = sp10 / 1000;
    spC    = sp10 % 1000;
    spC    = spC * 1000;
loop_47:
    if (sp14 != 1) {
        goto block_90;
    }
    if (M2C_FIELD(&data_ov123_020dd58c, s8 *, 0x18) == 1) {
        goto block_90;
    }
    if (data_ov123_020d8d3c != -1) {
        func_ov123_020a2500(data_ov123_020d8d3c);
    }
    data_ov123_020d8d3c = sp28;
    if (func_ov123_020a25e4() != 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    temp_r0_7 = func_ov123_020a4994(0x58);
    *pp       = temp_r0_7;
    if (temp_r0_7 == NULL) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
loop_59:
    if (*pp != NULL) {
        func_ov123_020a4980();
        *pp = NULL;
    }
    temp_r0_8 = func_ov123_020a4bb0(pp);
    sp2C      = temp_r0_8;
    if (temp_r0_8 == -1) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    temp_r0_9 = func_ov123_020a3a0c(*pp);
    if (temp_r0_9 == 4) {
        M2C_FIELD(sp8, s8 *, 0x116) = 2;
        func_ov123_020a3d34();
        return -1;
    }
    if (temp_r0_9 != 0) {
        if ((s32) var_r4_2 >= (s32) (s16) sp30[0]) {
            M2C_FIELD(sp8, s8 *, 0x116) = 1;
            func_ov123_020a3d34();
            return -1;
        }
        func_ov123_020a49c4(temp_r7);
        var_r4_2 += 1;
        goto loop_59;
    }
    if (sp2C == -1) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    temp_r0_10          = func_ov123_020a4994(0x58);
    data_ov123_020dd56c = temp_r0_10;
    if (temp_r0_10 == NULL) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    func_ov123_020a25a0(temp_r0_10, 0, 0x58);
    var_r4_2 = 0;
    if ((s32) (s16) sp30[0] > 0) {
    loop_74:
        temp_r0_11 = func_ov123_020a49cc(sp7C, data_ov123_020dd56c);
        if (temp_r0_11 == -1) {
            M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
            func_ov123_020a3d34();
            return -1;
        }
        if (((temp_r0_11 == 0) && ((temp_r0_11 != 0) || (*data_ov123_020dd56c == 1))) ||
            (func_ov123_020a49c4(temp_r7), var_r4_2 += 1, ((s32) var_r4_2 >= (s32) (s16) sp30[0]))) {
            goto block_80;
        }
        goto loop_74;
    }
block_80:
    if (var_r4_2 == (s16) sp30[0]) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    temp_r0_12 =
        func_ov123_020a3d6c(M2C_FIELD(&data_ov123_020dd58c, s32 *, 0x10), M2C_FIELD(&data_ov123_020dd58c, s32 *, 0x14));
    sp1C = temp_r0_12;
    if (func_ov123_020a2610(temp_r0_12, M2C_FIELD(&data_ov123_020dd58c, s32 *, 0x14), temp_r0_12) != 0) {
        func_ov123_020a3cd4(0xC);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    M2C_FIELD(&data_ov123_020dd58c, s8 *, 0x18) = 1;
    func_ov123_020a3d34();
    temp_r0_13          = func_ov123_020a2514(2, 2, 0);
    data_ov123_020d8d3c = temp_r0_13;
    if (temp_r0_13 < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    if (func_ov123_020a251c(temp_r0_13, 0xFFFF, 1, &sp38, 4) < 0) {
        func_ov123_020a3cd4(0xB);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    func_ov123_020a25a0(&sp5C, 0, 8);
    sp5C.family = 2;
    sp5C.addr   = func_ov123_020a24c8(sp1C);
    sp5C.port   = func_ov123_020a24b0(0x5790);
    if (func_ov123_020a2508(data_ov123_020d8d3c, &sp5C, 8) < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
block_90:
    if (func_ov123_020a2f00(sp14, &spB8, sp64, data_ov123_020d8d3c) == -1) {
        func_ov123_020a3cd4(sp14 + 0x1000);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    func_ov123_020a25a0(sp20, 0, 0x5F8);
    func_ov123_020a23c4(sp4C);
    func_ov123_020a23bc(data_ov123_020d8d3c, sp4C);
    sp54.a = sp24;
    sp54.b = spC;
    if (func_ov123_020a2538(data_ov123_020d8d3c + 1, sp4C, 0, 0, &sp54) <= 0) {
        temp_r2 = sp3C + 1;
        sp3C    = temp_r2;
        if (temp_r2 > (s32) sp30[2]) {
            if (sp14 == 0) {
                func_ov123_020a3cd4(0xF);
            } else if (sp14 == 1) {
                func_ov123_020a3cd4(0x10);
            } else {
                func_ov123_020a3cd4(0x11);
            }
            var_r4_3 = -1;
            goto block_153;
        }
        func_ov123_020a49c4(sp30[3]);
        goto loop_47;
    }
    sp48                      = 8;
    temp_r2_2                 = func_ov123_020a2584(data_ov123_020d8d3c, (u8 *) sp20 + 0xC, 0x5DC, 0, sp40, &sp48);
    M2C_FIELD(sp20, s32 *, 0) = data_ov123_020d8d3c;
    M2C_FIELD(sp20, s32 *, 4) = func_ov123_020a2460((u16) temp_r2_2);
    sp18                      = func_ov123_020a3894(sp14, sp20, &sp3C, sp64, data_ov123_020d8d3c);
    if (sp18 == 0x64) {
        var_r4_3 = 0;
        goto block_153;
    }
    if (sp18 == -1) {
        var_r4_3 = -1;
        goto block_153;
    }
    if (sp14 == sp18) {
        goto block_eq;
    }
    if (sp18 != 2) {
        goto block_144;
    }
    if (data_ov123_020d8d3c != -1) {
        func_ov123_020a2500(data_ov123_020d8d3c);
    }
    data_ov123_020d8d3c = sp28;
    if (func_ov123_020a25e4() != 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    var_r4_4 = 0;
    func_ov123_020a3950(4);
loop_115:
    if (*pp != NULL) {
        func_ov123_020a4980();
        *pp = NULL;
    }
    if (func_ov123_020a4bb0(pp) == -1) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    temp_r0_15 = func_ov123_020a3a0c(*pp);
    if (temp_r0_15 == 4) {
        M2C_FIELD(sp8, s8 *, 0x116) = 2;
        func_ov123_020a3d34();
        return -1;
    }
    if (temp_r0_15 != 0) {
        if (var_r4_4 >= (s32) (s16) sp30[0]) {
            M2C_FIELD(sp8, s8 *, 0x116) = 1;
            func_ov123_020a3d34();
            return -1;
        }
        func_ov123_020a49c4(temp_r7);
        var_r4_4 = (s32) (s16) (var_r4_4 + 1);
        goto loop_115;
    }
    temp_r0_16          = func_ov123_020a4994(0x58);
    data_ov123_020dd56c = temp_r0_16;
    if (temp_r0_16 == NULL) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    func_ov123_020a25a0(temp_r0_16, 0, 0x58);
    var_r4_2 = 0;
    if ((s32) (s16) sp30[0] > 0) {
    loop_128:
        temp_r0_17 = func_ov123_020a49cc(sp7C, data_ov123_020dd56c);
        if (temp_r0_17 == -1) {
            M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
            func_ov123_020a3d34();
            return -1;
        }
        if (((temp_r0_17 == 0) && ((temp_r0_17 != 0) || (*data_ov123_020dd56c == 1))) ||
            (func_ov123_020a49c4(temp_r7), var_r4_2 += 1, ((s32) var_r4_2 >= (s32) (s16) sp30[0]))) {
            goto block_134;
        }
        goto loop_128;
    }
block_134:
    if (var_r4_2 == (s16) sp30[0]) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    if (func_ov123_020a2610(sp1C, M2C_FIELD(&data_ov123_020dd58c, s32 *, 0x14), sp1C) != 0) {
        func_ov123_020a3cd4(0xC);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    func_ov123_020a3d34();
    temp_r0_18          = func_ov123_020a2514(2, 2, 0);
    data_ov123_020d8d3c = temp_r0_18;
    if (temp_r0_18 < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    if (func_ov123_020a251c(temp_r0_18, 0xFFFF, 1, &sp38, 4) < 0) {
        func_ov123_020a3cd4(0xB);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    func_ov123_020a25a0(&sp5C, 0, 8);
    sp5C.family = 2;
    sp5C.addr   = func_ov123_020a24c8(sp1C);
    sp5C.port   = func_ov123_020a24b0(0x5790);
    if (func_ov123_020a2508(data_ov123_020d8d3c, &sp5C, 8) < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
block_144:
    sp14 = sp18;
    goto loop_46;
block_eq:
    sp14 = sp18;
    if (sp3C > (s32) sp30[2]) {
        if (sp18 == 0) {
            func_ov123_020a3cd4(0xF);
        } else if (sp18 == 1) {
            func_ov123_020a3cd4(0x10);
        } else {
            func_ov123_020a3cd4(0x11);
        }
        var_r4_3 = -1;
        goto block_153;
    }
    func_ov123_020a49c4(sp30[3]);
    goto loop_46;
block_153:
    if (data_ov123_020d8d3c != -1) {
        func_ov123_020a2500(data_ov123_020d8d3c);
    }
    data_ov123_020d8d3c = -1;
    if (func_ov123_020a25e4() != 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        func_ov123_020a3d34();
        return -1;
    }
    if (var_r4_3 != 0) {
        s32 st;
        switch (func_ov123_020a3cc8()) {
            case 0xF:
                st = 3;
                break;
            case 0x10:
                st = 4;
                break;
            case 0x11:
                st = 5;
                break;
            case 0x14:
                st = 7;
                break;
            case 0x15:
                st = 8;
                break;
            default:
                st = 0xF;
                break;
        }
        M2C_FIELD(sp8, s8 *, 0x116) = st;
        func_ov123_020a3d34();
        return -1;
    }
    if (func_ov123_020a3ab8(sp8) != 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 6;
        func_ov123_020a3d34();
        return -1;
    }
    return 0;
}
