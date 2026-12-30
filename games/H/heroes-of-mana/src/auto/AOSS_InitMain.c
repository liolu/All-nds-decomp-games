/* compiler: 1.2/base -O1 -thumb */
#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
} P2;

M2C_UNK AOSS_FD_SET();        /* extern */
M2C_UNK AOSS_FD_ZERO();             /* extern */
s32 AOSS_Ntohs();                       /* extern */
s16 AOSS_Htons();                       /* extern */
s32 AOSS_Htonl();                       /* extern */
M2C_UNK AOSS_Close();                      /* extern */
s32 AOSS_Bind();           /* extern */
s32 AOSS_Socket();             /* extern */
s32 AOSS_Setsockopt(); /* extern */
s32 AOSS_Select(); /* extern */
s32 AOSS_Recvfrom(); /* extern */
M2C_UNK AOSS_Memset();       /* extern */
s32 AOSS_Disconnect();                          /* extern */
s32 AOSS_SetIPAddr();             /* extern */
s32 AOSS_SendMessage();    /* extern */
s32 AOSS_RecvMessage(); /* extern */
M2C_UNK AOSS_StatusExclusion();                   /* extern */
M2C_UNK AOSS_MakeSendSeqID();    /* extern */
s32 AOSS_SetApInfo();                     /* extern */
s32 AOSS_CheckAp();                     /* extern */
s32 AOSS_SeqDataCopy();                    /* extern */
s32 AOSS_GetError();                          /* extern */
M2C_UNK AOSS_SetError();                   /* extern */
M2C_UNK AOSS_DataInit();                /* extern */
M2C_UNK AOSS_Release();                      /* extern */
s32 AOSS_IpSta();                  /* extern */
M2C_UNK AOSS_Free();                      /* extern */
s32 *AOSS_Malloc();                      /* extern */
M2C_UNK AOSS_Sleep();                   /* extern */
s32 WLLA_ConnectAp();              /* extern */
s32 WLLA_SearchAp();                    /* extern */
extern s32 data_ov123_020dd4c8;
extern P2 data_ov123_020dd4cc;
extern s32 *data_ov123_020e20a4;
extern s32 *data_ov123_020e20ac;
extern s32 *data_ov123_020e20b4;
extern M2C_UNK data_ov123_020e20cc;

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
s32 AOSS_InitMain(void *arg0) {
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
    *(P2 *) sp30 = data_ov123_020dd4cc;
    {
        s16 *p = &sp30[2];
        sp14   = 0;
        p[0]   = 0;
        p[1]   = 0;
    }
    sp38 = 1;
    sp3C = 0;
    sp1C = 0;
    AOSS_Memset(sp64, sp14, 0x18);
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
    AOSS_DataInit(sp8);
    if ((M2C_FIELD(&data_ov123_020e20cc, s32 *, 8) & 1) != 1) {
        AOSS_SetError(0x13);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    var_r4 = 0;
    AOSS_StatusExclusion(0);
    temp_r7 = (s16) sp30[1];
loop_13:
    if (data_ov123_020e20a4 != NULL) {
        AOSS_Free();
        data_ov123_020e20a4 = NULL;
    }
    if (WLLA_SearchAp(&data_ov123_020e20a4) == -1) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    temp_r0_3 = AOSS_CheckAp(data_ov123_020e20a4);
    if (temp_r0_3 == 4) {
        M2C_FIELD(sp8, s8 *, 0x116) = 2;
        AOSS_Release();
        return -1;
    }
    if (temp_r0_3 != 0) {
        if (var_r4 >= (s32) (s16) sp30[0]) {
            M2C_FIELD(sp8, s8 *, 0x116) = 1;
            AOSS_Release();
            return -1;
        }
        AOSS_Sleep(temp_r7);
        var_r4 = (s32) (s16) (var_r4 + 1);
        goto loop_13;
    }
    AOSS_StatusExclusion(1);
    AOSS_Memset(sp7C, 0, 0x3C);
    if (AOSS_SetApInfo(sp7C) != 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    temp_r0_4           = AOSS_Malloc(0x58);
    data_ov123_020e20ac = temp_r0_4;
    if (temp_r0_4 == NULL) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(temp_r0_4, 0, 0x58);
    var_r4_2 = 0;
    if ((s32) (s16) * (s16 *) ((u8 *) sp30 + var_r4_2) > 0) {
        qa = var_r4_2;
        qb = var_r4_2;
    loop_29:
        temp_r0_5 = WLLA_ConnectAp(sp7C, data_ov123_020e20ac);
        if (temp_r0_5 == ~qb) {
            M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
            AOSS_Release();
            return -1;
        }
        if (((temp_r0_5 == 0) && ((temp_r0_5 != 0) || (*data_ov123_020e20ac == 1))) ||
            (AOSS_Sleep(temp_r7), var_r4_2 += 1, ((s32) var_r4_2 >= (s32) (s16) * (s16 *) ((u8 *) sp30 + qa)))) {
            goto block_35;
        }
        goto loop_29;
    }
block_35:
    if (var_r4_2 == (s16) sp30[0]) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (AOSS_SetIPAddr(0xC0A80B65, -0x100, 0xC0A80B65) != 0) {
        AOSS_SetError(0xC);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Release();
    AOSS_MakeSendSeqID(3, sp64, sp8 + 0x110);
    temp_r0_6           = AOSS_Socket(2, 2, 0);
    data_ov123_020dd4c8 = temp_r0_6;
    if (temp_r0_6 < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (AOSS_Setsockopt(temp_r0_6, 0xFFFF, 1, &sp38, 4) < 0) {
        AOSS_SetError(0xB);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(&sp5C, 0, 8);
    sp5C.family = 2;
    sp5C.addr   = AOSS_Htonl(0xC0A80B65);
    sp5C.port   = AOSS_Htons(0x5790);
    if (AOSS_Bind(data_ov123_020dd4c8, &sp5C, 8) < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    zero = 0;
    pp   = &data_ov123_020e20a4;
    sp28 = ~zero;
loop_46:
    sp20 = data_ov123_020e20b4;
    AOSS_Memset(&spB8, 0, 0x14);
    spB8.e = 0xC0A80B65;
    spB8.a = -0x3F57F4FF;
    sp24   = sp10 / 1000;
    spC    = sp10 % 1000;
    spC    = spC * 1000;
loop_47:
    if (sp14 != 1) {
        goto block_90;
    }
    if (M2C_FIELD(&data_ov123_020e20cc, s8 *, 0x18) == 1) {
        goto block_90;
    }
    if (data_ov123_020dd4c8 != -1) {
        AOSS_Close(data_ov123_020dd4c8);
    }
    data_ov123_020dd4c8 = sp28;
    if (AOSS_Disconnect() != 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    temp_r0_7 = AOSS_Malloc(0x58);
    *pp       = temp_r0_7;
    if (temp_r0_7 == NULL) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
loop_59:
    if (*pp != NULL) {
        AOSS_Free();
        *pp = NULL;
    }
    temp_r0_8 = WLLA_SearchAp(pp);
    sp2C      = temp_r0_8;
    if (temp_r0_8 == -1) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    temp_r0_9 = AOSS_CheckAp(*pp);
    if (temp_r0_9 == 4) {
        M2C_FIELD(sp8, s8 *, 0x116) = 2;
        AOSS_Release();
        return -1;
    }
    if (temp_r0_9 != 0) {
        if ((s32) var_r4_2 >= (s32) (s16) sp30[0]) {
            M2C_FIELD(sp8, s8 *, 0x116) = 1;
            AOSS_Release();
            return -1;
        }
        AOSS_Sleep(temp_r7);
        var_r4_2 += 1;
        goto loop_59;
    }
    if (sp2C == -1) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    temp_r0_10          = AOSS_Malloc(0x58);
    data_ov123_020e20ac = temp_r0_10;
    if (temp_r0_10 == NULL) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(temp_r0_10, 0, 0x58);
    var_r4_2 = 0;
    if ((s32) (s16) sp30[0] > 0) {
    loop_74:
        temp_r0_11 = WLLA_ConnectAp(sp7C, data_ov123_020e20ac);
        if (temp_r0_11 == -1) {
            M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
            AOSS_Release();
            return -1;
        }
        if (((temp_r0_11 == 0) && ((temp_r0_11 != 0) || (*data_ov123_020e20ac == 1))) ||
            (AOSS_Sleep(temp_r7), var_r4_2 += 1, ((s32) var_r4_2 >= (s32) (s16) sp30[0]))) {
            goto block_80;
        }
        goto loop_74;
    }
block_80:
    if (var_r4_2 == (s16) sp30[0]) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    temp_r0_12 = AOSS_IpSta(M2C_FIELD(&data_ov123_020e20cc, s32 *, 0x10), M2C_FIELD(&data_ov123_020e20cc, s32 *, 0x14));
    sp1C       = temp_r0_12;
    if (AOSS_SetIPAddr(temp_r0_12, M2C_FIELD(&data_ov123_020e20cc, s32 *, 0x14), temp_r0_12) != 0) {
        AOSS_SetError(0xC);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    M2C_FIELD(&data_ov123_020e20cc, s8 *, 0x18) = 1;
    AOSS_Release();
    temp_r0_13          = AOSS_Socket(2, 2, 0);
    data_ov123_020dd4c8 = temp_r0_13;
    if (temp_r0_13 < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (AOSS_Setsockopt(temp_r0_13, 0xFFFF, 1, &sp38, 4) < 0) {
        AOSS_SetError(0xB);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(&sp5C, 0, 8);
    sp5C.family = 2;
    sp5C.addr   = AOSS_Htonl(sp1C);
    sp5C.port   = AOSS_Htons(0x5790);
    if (AOSS_Bind(data_ov123_020dd4c8, &sp5C, 8) < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
block_90:
    if (AOSS_SendMessage(sp14, &spB8, sp64, data_ov123_020dd4c8) == -1) {
        AOSS_SetError(sp14 + 0x1000);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(sp20, 0, 0x5F8);
    AOSS_FD_ZERO(sp4C);
    AOSS_FD_SET(data_ov123_020dd4c8, sp4C);
    sp54.a = sp24;
    sp54.b = spC;
    if (AOSS_Select(data_ov123_020dd4c8 + 1, sp4C, 0, 0, &sp54) <= 0) {
        temp_r2 = sp3C + 1;
        sp3C    = temp_r2;
        if (temp_r2 > (s32) sp30[2]) {
            if (sp14 == 0) {
                AOSS_SetError(0xF);
            } else if (sp14 == 1) {
                AOSS_SetError(0x10);
            } else {
                AOSS_SetError(0x11);
            }
            var_r4_3 = -1;
            goto block_153;
        }
        AOSS_Sleep(sp30[3]);
        goto loop_47;
    }
    sp48                      = 8;
    temp_r2_2                 = AOSS_Recvfrom(data_ov123_020dd4c8, (u8 *) sp20 + 0xC, 0x5DC, 0, sp40, &sp48);
    M2C_FIELD(sp20, s32 *, 0) = data_ov123_020dd4c8;
    M2C_FIELD(sp20, s32 *, 4) = AOSS_Ntohs((u16) temp_r2_2);
    sp18                      = AOSS_RecvMessage(sp14, sp20, &sp3C, sp64, data_ov123_020dd4c8);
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
    if (data_ov123_020dd4c8 != -1) {
        AOSS_Close(data_ov123_020dd4c8);
    }
    data_ov123_020dd4c8 = sp28;
    if (AOSS_Disconnect() != 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    var_r4_4 = 0;
    AOSS_StatusExclusion(4);
loop_115:
    if (*pp != NULL) {
        AOSS_Free();
        *pp = NULL;
    }
    if (WLLA_SearchAp(pp) == -1) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    temp_r0_15 = AOSS_CheckAp(*pp);
    if (temp_r0_15 == 4) {
        M2C_FIELD(sp8, s8 *, 0x116) = 2;
        AOSS_Release();
        return -1;
    }
    if (temp_r0_15 != 0) {
        if (var_r4_4 >= (s32) (s16) sp30[0]) {
            M2C_FIELD(sp8, s8 *, 0x116) = 1;
            AOSS_Release();
            return -1;
        }
        AOSS_Sleep(temp_r7);
        var_r4_4 = (s32) (s16) (var_r4_4 + 1);
        goto loop_115;
    }
    temp_r0_16          = AOSS_Malloc(0x58);
    data_ov123_020e20ac = temp_r0_16;
    if (temp_r0_16 == NULL) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(temp_r0_16, 0, 0x58);
    var_r4_2 = 0;
    if ((s32) (s16) sp30[0] > 0) {
    loop_128:
        temp_r0_17 = WLLA_ConnectAp(sp7C, data_ov123_020e20ac);
        if (temp_r0_17 == -1) {
            M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
            AOSS_Release();
            return -1;
        }
        if (((temp_r0_17 == 0) && ((temp_r0_17 != 0) || (*data_ov123_020e20ac == 1))) ||
            (AOSS_Sleep(temp_r7), var_r4_2 += 1, ((s32) var_r4_2 >= (s32) (s16) sp30[0]))) {
            goto block_134;
        }
        goto loop_128;
    }
block_134:
    if (var_r4_2 == (s16) sp30[0]) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (AOSS_SetIPAddr(sp1C, M2C_FIELD(&data_ov123_020e20cc, s32 *, 0x14), sp1C) != 0) {
        AOSS_SetError(0xC);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Release();
    temp_r0_18          = AOSS_Socket(2, 2, 0);
    data_ov123_020dd4c8 = temp_r0_18;
    if (temp_r0_18 < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (AOSS_Setsockopt(temp_r0_18, 0xFFFF, 1, &sp38, 4) < 0) {
        AOSS_SetError(0xB);
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    AOSS_Memset(&sp5C, 0, 8);
    sp5C.family = 2;
    sp5C.addr   = AOSS_Htonl(sp1C);
    sp5C.port   = AOSS_Htons(0x5790);
    if (AOSS_Bind(data_ov123_020dd4c8, &sp5C, 8) < 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
block_144:
    sp14 = sp18;
    goto loop_46;
block_eq:
    sp14 = sp18;
    if (sp3C > (s32) sp30[2]) {
        if (sp18 == 0) {
            AOSS_SetError(0xF);
        } else if (sp18 == 1) {
            AOSS_SetError(0x10);
        } else {
            AOSS_SetError(0x11);
        }
        var_r4_3 = -1;
        goto block_153;
    }
    AOSS_Sleep(sp30[3]);
    goto loop_46;
block_153:
    if (data_ov123_020dd4c8 != -1) {
        AOSS_Close(data_ov123_020dd4c8);
    }
    data_ov123_020dd4c8 = -1;
    if (AOSS_Disconnect() != 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 0xF;
        AOSS_Release();
        return -1;
    }
    if (var_r4_3 != 0) {
        s32 st;
        switch (AOSS_GetError()) {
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
        AOSS_Release();
        return -1;
    }
    if (AOSS_SeqDataCopy(sp8) != 0) {
        M2C_FIELD(sp8, s8 *, 0x116) = 6;
        AOSS_Release();
        return -1;
    }
    return 0;
}
