/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction -flag no-opt_propagation */
#include "m2c.h"

M2C_UNK MIi_CpuClear16(); /* extern */
M2C_UNK MIi_CpuClear32();      /* extern */
M2C_UNK MIi_CpuCopy16(); /* extern */
M2C_UNK MIi_CpuCopy32();         /* extern */
M2C_UNK *G2_GetBG0ScrPtr();                           /* extern */
M2C_UNK *G2S_GetBG0ScrPtr();                        /* extern */
M2C_UNK *G2_GetBG1ScrPtr();                           /* extern */
M2C_UNK *G2S_GetBG1ScrPtr();                           /* extern */
s32 G2_GetBG0CharPtr();                                /* extern */
void VBlankIntrWaitInGame();                   /* extern */
M2C_UNK Wifi_BuildRewardList();                      /* extern */
M2C_UNK Wifi_CopyRankingPageEntries();              /* extern */
M2C_UNK Wifi_BuildRecordList5();                      /* extern */
M2C_UNK Wifi_BuildRecordList3();                      /* extern */
M2C_UNK Wifi_BuildRecordList4();                      /* extern */
M2C_UNK Wifi_LoadPreviewAnim();                   /* extern */
M2C_UNK Wifi_DrawBgMessage(); /* extern */
s32 Wifi_DrawSpriteMessage(); /* extern */
M2C_UNK Wifi_DrawScrolledBgTextByMap(); /* extern */
M2C_UNK Wifi_DrawScrolledBgTextByIndex(); /* extern */
s32 Wifi_DrawSpriteTextGroup8(); /* extern */
s32 Wifi_DrawSpriteTextGroup22(); /* extern */
s32 Wifi_DrawSpriteTextGroup23(); /* extern */
s32 Wifi_DrawSpriteTextGroup24(); /* extern */
M2C_UNK Wifi_DrawBgTextGroup24(); /* extern */
M2C_UNK Wifi_DrawBgTextGroup25(); /* extern */
M2C_UNK Wifi_DrawBgString(); /* extern */
u32 Wifi_DrawPlayerName(); /* extern */
M2C_UNK Wifi_BuildPreviewSprites(); /* extern */
M2C_UNK Wifi_DrawList5Row();     /* extern */
M2C_UNK Wifi_DrawList3Row();     /* extern */
M2C_UNK Wifi_DrawList4Row();     /* extern */
M2C_UNK Wifi_DrawRewardRows();      /* extern */
M2C_UNK Wifi_DrawScrollingPageScreen();                      /* extern */
M2C_UNK Wifi_DrawMainScreenByMode();                      /* extern */
M2C_UNK Wifi_DrawSubScreenByMode();                      /* extern */
M2C_UNK Wifi_ClearFlagForMode();                   /* extern */
typedef struct {
    s16 unk_0;
    u8 unk_2[0x2];
    s32 unk_4;
    u8 unk_8[0x18];
    s32 unk_20;
} T_data_ov122_02062b24;
typedef struct {
    u8 unk_0[0x88];
    s16 unk_88;
    u16 unk_8A;
} T_data_ov122_02064720;
typedef struct {
    u8 unk_0[0xCC];
    u8 unk_CC;
} T_data_ov122_02062bd8;
typedef struct {
    u8 unk_0[0x88];
    s16 unk_88;
    u16 unk_8A;
} T_data_ov122_02063f80;
typedef union {
    struct {
        u32 lo : 8;
        u32 rest : 24;
    } b;
    u32 w;
} U0;
typedef struct {
    U0 a;
    u32 w4;
} E8;
extern E8 data_ov122_02061dac[];
extern s32 data_ov122_02062b20;
extern T_data_ov122_02062b24 data_ov122_02062b24;
extern T_data_ov122_02062bd8 data_ov122_02062bd8;
extern M2C_UNK data_ov122_020635c8;
extern M2C_UNK data_ov122_02063d68;
extern T_data_ov122_02063f80 data_ov122_02063f80;
extern M2C_UNK data_ov122_02064508;
extern T_data_ov122_02064720 data_ov122_02064720;
extern u8 data_ov122_020647c0;
extern M2C_UNK data_ov122_020647d0;
extern M2C_UNK data_ov122_02064804;
extern M2C_UNK data_ov122_02065604;
extern M2C_UNK data_ov122_02065a74;
extern M2C_UNK data_ov122_02065ad4;
extern M2C_UNK data_ov122_02065e94;
extern M2C_UNK data_ov122_02066374;

typedef struct {
    u32 unk_0;
    u8 data[0x14];
    u16 unk_18;
    u8 pad[0x36];
} Msg50;

typedef struct {
    u8 b[0x60];
} Buf60;
void Wifi_EnterScreenMode(void) {
    s32 k = 0x5AA;
    Msg50 msgA;
    Msg50 msgB;
    Msg50 msgC;
    u8 *var_r8;
    u8 *var_r8_2;
    u8 *var_r9_3;
    u8 *var_r9_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5_2;
    s32 temp_r8;
    u8 *var_r9_2;
    s32 var_r10_3;
    s32 var_r10_4;
    s32 var_r4;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r0;
    u32 var_r0_2;
    u8 *var_r10;
    s32 var_r10_2;
    u8 temp_r2;
    u8 temp_r2_2;
    u32 temp_r5;
    E8 *tbl;

    VBlankIntrWaitInGame();
    *(s32 *) 0x04000010 = 0;
    Wifi_ClearFlagForMode(M2C_FIELD(&data_ov122_02065604, u32 *, 0xDD4));
    M2C_FIELD(&data_ov122_02065604, s32 *, 0)     = 1;
    M2C_FIELD(&data_ov122_02065604, s32 *, 4)     = 1;
    M2C_FIELD(&data_ov122_02065604, s32 *, 8)     = k;
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xC)   = k;
    M2C_FIELD(&data_ov122_02065604, s32 *, 0xDE0) = (s32) (M2C_FIELD(&data_ov122_02065604, s32 *, 0xDE0) & ~0x20);
    switch ((u32) M2C_FIELD(&data_ov122_02065604, u32 *, 0xDD4)) { /* switch 1; irregular */
        case 0x40000000:                                /* switch 1 */
        case 0x20000000:                                /* switch 1 */
        case 0x1000000:                                 /* switch 1 */
        case 0x800000:
        case 0x400000:                                  /* switch 1 */
        case 0x1:                                       /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE24), G2_GetBG1ScrPtr(), 0x800);
            switch (M2C_FIELD(&data_ov122_02065604, u32 *, 0xE30)) { /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 0:                                     /* switch 2 */
                    Wifi_DrawBgMessage(2, 6, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34), 0, 0, 0);
                    return;
                case 1:                                     /* switch 2 */
                    Wifi_DrawScrolledBgTextByMap(2, 6, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34) + 0x32, 0, 0, 0);
                    return;
                case 2:                                     /* switch 2 */
                    M2C_FIELD(&data_ov122_02065604, s32 *, 0xDE0) =
                        (s32) (M2C_FIELD(&data_ov122_02065604, s32 *, 0xDE0) | 0x20);
                    Wifi_DrawScrolledBgTextByIndex(2, 6, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34), 0, 0, 0);
                    Wifi_DrawBgMessage(0xF, 0x10, 0x40, 0, 0, 0);
                    return;
                case 3:                                     /* switch 2 */
                    Wifi_DrawScrolledBgTextByIndex(2, 6, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34), 0, 0, 0);
                    return;
                case 4:                                     /* switch 2 */
                    MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawBgMessage(2, 7, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34), 0, 0, 0);
                    M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) = Wifi_DrawSpriteMessage(
                        0x44, 0x10, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE38), 0, 0, &data_ov122_02066374);
                    return;
                case 5:                                     /* switch 2 */
                    MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawBgMessage(2, 7, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34), 0, 0, 0);
                    M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) = Wifi_DrawSpriteMessage(
                        0x44, 0x10, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE38), 0, 0, &data_ov122_02066374);
                    return;
                case 6:                                     /* switch 2 */
                    MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawBgString(2, 7, M2C_FIELD(&data_ov122_02065604, s32 *, 0xDF0), 0, 0);
                    M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) = Wifi_DrawSpriteMessage(
                        0x44, 0x10, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE38), 0, 0, &data_ov122_02066374);
                    return;
                case 7:                                     /* switch 2 */
                    MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawBgString(2, 7, M2C_FIELD(&data_ov122_02065604, s32 *, 0xDF0), 0, 0);
                    M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) = Wifi_DrawSpriteMessage(
                        0x44, 0x10, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE38), 0, 0, &data_ov122_02066374);
                    return;
                case 8:                                     /* switch 2 */
                    VBlankIntrWaitInGame();
                    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
                    MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawSubScreenByMode();
                    MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
                    Wifi_DrawBgMessage(5, 7, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34), 0, 0, 0);
                    M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) = Wifi_DrawSpriteMessage(
                        0x44, 0x10, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE38), 0, 0, &data_ov122_02066374);
                    return;
            }
            break;
        case 0x2:                                       /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE00), G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawScrolledBgTextByMap(2, 6, 0x39, 0, 0, 0);
            return;
        case 0x4:                                       /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE00), G2_GetBG1ScrPtr(), 0x800);
            switch (M2C_FIELD(&data_ov122_02065604, u32 *, 0xE30)) { /* switch 3; irregular */
                case 0:                                     /* switch 3 */
                    Wifi_DrawBgMessage(2, 6, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34), 1, 0, 0);
                    return;
                case 1:                                     /* switch 3 */
                    Wifi_DrawScrolledBgTextByMap(2, 6, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34) + 0x32, 1, 0, 0);
                    return;
                case 2:                                     /* switch 3 */
                    Wifi_DrawScrolledBgTextByIndex(2, 6, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34), 1, 0, 0);
                    return;
            }
            break;
        case 0x200000:                                  /* switch 1 */
        case 0x100000:                                  /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE24), G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawBgMessage(2, 6, M2C_FIELD(&data_ov122_02065604, s32 *, 0xE34), 1, 0, 0);
            return;
        case 0x8:                                       /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawBgMessage(2, 7, 0x71, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x44, 0x10, 0x80, 0, 0, &data_ov122_02066374);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xD40) =
                Wifi_DrawSpriteMessage(0x44, 0x18, 0x76, 0, (M2C_UNK *) 1, &data_ov122_02065e94);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE18), G2S_GetBG1ScrPtr(), 0x800);
            var_r10 = &data_ov122_020647c0;
            var_r9  = 0;
            do {
                temp_r2 = *var_r10;
                if (temp_r2 != 0) {
                    M2C_FIELD((&data_ov122_02065604 + var_r9), s32 *, 0xD44) =
                        Wifi_DrawSpriteTextGroup22(0x38, 0, data_ov122_02061dac[(temp_r2 - 0x32)].a.b.lo, 4, (M2C_UNK *) 1,
                                                   (s32) & ((Buf60 *) &data_ov122_02065e94)[var_r9 + 1]);
                }
                var_r10 += 1;
                var_r9 += 1;
            } while (var_r9 < 5);
            return;
        case 0x10:                                      /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawBgMessage(8, 7, 0x8B, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x44, 0x10, 0x80, 0, 0, &data_ov122_02066374);
            return;
        case 0x20:                                      /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE20), G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawBgMessage(3, 7, 0x75, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x44, 0x10, 0x7A, 0, 0, &data_ov122_02066374);
            return;
        case 0x40:                                      /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawBgMessage(3, 7, 0x83, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xD14) = Wifi_DrawSpriteTextGroup24(
                0x30, 0x50, (u32) M2C_FIELD(&data_ov122_020647c0, u32 *, 8) >> 0x10, 0, 0, &data_ov122_02065a74);
            Wifi_DrawBgMessage(3, 0xD, 0x84, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x44, 0x10, 0x7A, 0, 0, &data_ov122_02066374);
            return;
        case 0x80:                                      /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
            temp_r0 = (u32) (M2C_FIELD(&data_ov122_02065604, s32 *, 0xDE0) << 0x16) >> 0x1E;
            switch (temp_r0) {                          /* switch 4; irregular */
                case 1:                                     /* switch 4 */
                    var_r4 = 0x6F;
                    break;
                case 0:                                     /* switch 4 */
                    var_r4 = 0x85;
                    break;
            }
            Wifi_DrawBgMessage(3, 7, var_r4, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xD14) = Wifi_DrawSpriteTextGroup8(
                0x30, 0x50, (u16) M2C_FIELD(&data_ov122_020647c0, u32 *, 0xC), 0, 0, &data_ov122_02065a74);
            Wifi_DrawBgMessage(3, 0xD, 0x74, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x44, 0x10, 0x7A, 0, 0, &data_ov122_02066374);
            return;
        case 0x100:                                     /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
            temp_r0_2 = (u32) (M2C_FIELD(&data_ov122_02065604, s32 *, 0xDE0) << 0x16) >> 0x1E;
            switch (temp_r0_2) {                        /* switch 5; irregular */
                case 1:                                     /* switch 5 */
                    var_r4 = 0x70;
                    break;
                case 0:                                     /* switch 5 */
                    var_r4 = 0x73;
                    break;
            }
            temp_r5 = data_ov122_02061dac[(((u32) M2C_FIELD(&data_ov122_020647c0, u32 *, 0xC) >> 0x10) - 0x32)].a.b.lo;
            Wifi_DrawBgMessage(3, 7, var_r4, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xD14) =
                Wifi_DrawSpriteTextGroup22(0x2E, 0x50, temp_r5, 0, 0, &data_ov122_02065a74);
            Wifi_DrawBgMessage(3, 0xD, 0x74, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x44, 0x10, 0x7A, 0, 0, &data_ov122_02066374);
            return;
        case 0x200:                                     /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF4), G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawBgMessage(8, 8, 9, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x38, 0x10, 0x81, 0, 0, &data_ov122_02066374);
            return;
        case 0x400:                                     /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE10), G2_GetBG1ScrPtr(), 0x800);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x44, 0x10, 0x77, 0, 0, &data_ov122_02066374);
            return;
        case 0x800:                                     /* switch 1 */
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE14), G2S_GetBG1ScrPtr(), 0x800);
            *(s32 *) 0x04001010 = 0x01FE0000;
            Wifi_DrawBgTextGroup24(4, 3, (u16) M2C_FIELD(&data_ov122_020647c0, s32 *, 0x3C), 4, 1);
            Wifi_DrawBgMessage(4, 0xA, 0x87, 4, 1, 0);
            Wifi_DrawBgMessage(4, 0xD, 0x88, 4, 1, 0);
            Wifi_DrawBgMessage(4, 0x12, 0x89, 4, 1, 0);
            MIi_CpuCopy16(&data_ov122_020647d0, msgA.data, 0x14);
            msgA.unk_18 = M2C_FIELD(&data_ov122_020647c0, u16 *, 0x24);
            Wifi_DrawPlayerName(0x20, 0x33, &msgA, 2, 1, &data_ov122_02065e94, 0xC);
            return;
        case 0x1000:                                    /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE1C), G2_GetBG1ScrPtr(), 0x800);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x44, 0x10, 0x86, 0, 0, &data_ov122_02066374);
            Wifi_DrawBgString(
                2, 7, ((s32 *) &data_ov122_02064804)[((u32) (M2C_FIELD(&data_ov122_02065604, s32 *, 0xDDC) << 0x10) >> 0x18)],
                0, 0);
            return;
        case 0x2000:                                    /* switch 1 */
            *(M2C_UNK *) 0x04000010 = 0x01FE0000;
            temp_r8 =
                ((u32) (M2C_FIELD((data_ov122_02062b20 + (data_ov122_02062b24.unk_0 * 0x14)), s32 *, 0x10) * 4) >> 0x18) -
                0x32;
            M2C_FIELD(&data_ov122_02065604, s32 *, 8) = k + 0x60;
            MIi_CpuClear32(0, 0x06808000, 0x20);
            temp_r0_3 = (u32) (data_ov122_02062b24.unk_4 << 0xF) >> 0x1F;
            if (temp_r0_3 == 0) {
                MIi_CpuClear16(0, G2S_GetBG0ScrPtr(temp_r0_3), 0x800);
                MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE18), G2S_GetBG1ScrPtr(), 0x800);
                temp_r0   = Wifi_DrawSpriteMessage(0x44, 0x18, 0x76, 0, (M2C_UNK *) 1, &data_ov122_02065e94);
                var_r9_2  = &data_ov122_020647c0;
                var_r10_2 = 0;
                M2C_FIELD(&data_ov122_02065604, s32 *, 0xD40) = temp_r0;
                do {
                    temp_r2_2 = M2C_FIELD(var_r9_2, u8 *, 0xCC);
                    if (temp_r2_2 != 0) {
                        M2C_FIELD((&data_ov122_02065604 + var_r10_2), s32 *, 0xD44) =
                            Wifi_DrawSpriteTextGroup22(0x38, 0, data_ov122_02061dac[(temp_r2_2 - 0x32)].a.b.lo, 4,
                                                       (M2C_UNK *) 1, (s32) & ((Buf60 *) &data_ov122_02065e94)[var_r10_2 + 1]);
                    }
                    var_r10_2 += 1;
                    var_r9_2 += 1;
                } while (var_r10_2 < 5);
                MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
                MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE28), G2_GetBG1ScrPtr(), 0x800);
                M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                    Wifi_DrawSpriteMessage(0x44, 0x10, 0x7B, 0, 0, &data_ov122_02066374);
                data_ov122_02062b24.unk_4 = (s32) (data_ov122_02062b24.unk_4 | 0x10000);
            }
            MIi_CpuClear32(0, 0x06810000, 0x1000);
            tbl = data_ov122_02061dac;
            Wifi_DrawBgTextGroup25(3, 0x11, (u16) tbl[temp_r8].w4, 0, 8);
            VBlankIntrWaitInGame();
            MIi_CpuCopy32(0x06810000, G2_GetBG0ScrPtr(), 0x1000);
            temp_r5_2 = (M2C_FIELD(&data_ov122_02065604, s32 *, 0) - 1) << 5;
            MIi_CpuCopy32(0x06808020, G2_GetBG0CharPtr() + 0x20, temp_r5_2);
            M2C_FIELD(&data_ov122_02065604, s32 *, 8) = 0x62A;
            data_ov122_02062b24.unk_20                = 0x62A;
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xD14) =
                Wifi_DrawSpriteTextGroup22(0x80, 0x5B, tbl[temp_r8].a.b.lo, 0, (M2C_UNK *) 8, (s32) &data_ov122_02065a74);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xD18) =
                Wifi_DrawSpriteTextGroup23(0x98, 0x73, (u32) (tbl[temp_r8].a.w << 0x10) >> 0x18, 4, 8, &data_ov122_02065ad4);
            VBlankIntrWaitInGame();
            Wifi_LoadPreviewAnim((u32) (tbl[temp_r8].a.w * 0x10) >> 0x18);
            Wifi_BuildPreviewSprites(0x7F, 0x40, 1, 1);
            temp_r3 = data_ov122_02062b24.unk_20 << 5;
            MIi_CpuCopy32(temp_r3 + 0x06808000, temp_r3 + 0x06400000,
                          (M2C_FIELD(&data_ov122_02065604, s32 *, 8) - data_ov122_02062b24.unk_20) << 5);
            Wifi_DrawScrollingPageScreen();
            return;
        case 0x4000:                                    /* switch 1 */
            Wifi_BuildRewardList();
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDFC), G2_GetBG1ScrPtr(), 0x800);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x44, 0x10, 0x7C, 0, 0, &data_ov122_02066374);
            Wifi_DrawRewardRows(0, 1);
            return;
        case 0x8000:                                    /* switch 1 */
            Wifi_BuildRecordList5();
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE0C), G2_GetBG1ScrPtr(), 0x800);
            temp_r4 = M2C_FIELD(&data_ov122_02065604, s32 *, 8);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x38, 0x10, 0x7E, 0, (M2C_UNK *) 8, &data_ov122_02066374);
            var_r7 = 0;
            do {
                Wifi_DrawList5Row(var_r7, 0, 8);
                var_r7 += 1;
            } while (var_r7 < 2);
            M2C_FIELD(&data_ov122_02065604, s32 *, 8) = 0x732;
            Wifi_DrawSpriteMessage(0, 0, 0x8A, 0, (M2C_UNK *) 8, &data_ov122_020635c8);
            VBlankIntrWaitInGame();
            temp_r3_2 = temp_r4 << 5;
            MIi_CpuCopy32(temp_r3_2 + 0x06808000, temp_r3_2 + 0x06400000,
                          (M2C_FIELD(&data_ov122_02065604, s32 *, 8) - temp_r4) << 5);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDDC) = (s32) (M2C_FIELD(&data_ov122_02065604, s32 *, 0xDDC) | 0x02000000);
            Wifi_DrawMainScreenByMode();
            return;
        case 0x10000:                                   /* switch 1 */
            Wifi_BuildRecordList3();
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            Wifi_DrawSubScreenByMode();
            temp_r4_2 = M2C_FIELD(&data_ov122_02065604, s32 *, 8);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x38, 0x10, 0x8C, 0, (M2C_UNK *) 8, &data_ov122_02066374);
            var_r7_2 = 0;
            do {
                Wifi_DrawList3Row(var_r7_2, 0, 8);
                var_r7_2 += 1;
            } while (var_r7_2 < 5);
            M2C_FIELD(&data_ov122_02065604, s32 *, 8) = 0x7AA;
            Wifi_DrawSpriteMessage(0, 0, 0x8A, 0, (M2C_UNK *) 8, &data_ov122_02064508);
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE04), G2_GetBG1ScrPtr(), 0x800);
            temp_r1 = temp_r4_2 << 5;
            MIi_CpuCopy32(temp_r1 + 0x06808000, temp_r1 + 0x06400000,
                          (M2C_FIELD(&data_ov122_02065604, s32 *, 8) - temp_r4_2) << 5);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDDC) = (s32) (M2C_FIELD(&data_ov122_02065604, s32 *, 0xDDC) | 0x02000000);
            Wifi_DrawMainScreenByMode();
            return;
        case 0x20000:                                   /* switch 1 */
            Wifi_CopyRankingPageEntries(data_ov122_02064720.unk_88, (u32) (data_ov122_02064720.unk_8A << 0x1B) >> 0x1C);
            var_r8    = (u8 *) &data_ov122_02062bd8;
            var_r9_3  = (u8 *) &data_ov122_02065e94;
            var_r10_3 = 0;
            do {
                var_r0 = (u32) (M2C_FIELD(var_r8, u8 *, 0x18) << 0x1F) >> 0x1F;
                if (var_r0 != 0) {
                    MIi_CpuCopy16(var_r8, msgB.data, 0x14);
                    msgB.unk_18 = M2C_FIELD(var_r8, u16 *, 0x14);
                    if (var_r10_3 == 5) {
                        var_r0 = Wifi_DrawPlayerName(0x30, 0, &msgB, 0, 9, var_r9_3, 0xC);
                    } else {
                        var_r0 = Wifi_DrawPlayerName(0x30, 0, &msgB, 2, 9, var_r9_3, 0xC);
                    }
                }
                var_r8 += 0x24;
                var_r9_3 += 0x60;
                var_r10_3 += 1;
            } while (var_r10_3 < 6);
            VBlankIntrWaitInGame(var_r0);
            if (((u32) (data_ov122_02062bd8.unk_CC << 0x1F) >> 0x1F) != 0) {
                MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE08), G2S_GetBG1ScrPtr(), 0x800);
            } else {
                MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            }
            MIi_CpuCopy32(0x06808000 + (k << 5), (M2C_UNK *) (0x06600000 + (k << 5)),
                          (M2C_FIELD(&data_ov122_02065604, s32 *, 0xC) - k) << 5);
            Wifi_DrawSubScreenByMode();
            return;
        case 0x40000:                                   /* switch 1 */
            Wifi_BuildRecordList4();
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            Wifi_DrawSubScreenByMode();
            temp_r4_3 = M2C_FIELD(&data_ov122_02065604, s32 *, 8);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x38, 0x10, 0x7D, 0, (M2C_UNK *) 8, &data_ov122_02066374);
            var_r7_3 = 0;
            do {
                Wifi_DrawList4Row(var_r7_3, 0, 8);
                var_r7_3 += 1;
            } while (var_r7_3 < 5);
            M2C_FIELD(&data_ov122_02065604, s32 *, 8) = 0x7AA;
            Wifi_DrawSpriteMessage(0, 0, 0x8A, 0, (M2C_UNK *) 8, &data_ov122_02063d68);
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE04), G2_GetBG1ScrPtr(), 0x800);
            temp_r1_2 = temp_r4_3 << 5;
            MIi_CpuCopy32(temp_r1_2 + 0x06808000, temp_r1_2 + 0x06400000,
                          (M2C_FIELD(&data_ov122_02065604, s32 *, 8) - temp_r4_3) << 5);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDDC) = (s32) (M2C_FIELD(&data_ov122_02065604, s32 *, 0xDDC) | 0x02000000);
            Wifi_DrawMainScreenByMode();
            return;
        case 0x80000:                                   /* switch 1 */
            Wifi_CopyRankingPageEntries(data_ov122_02063f80.unk_88, (u32) (data_ov122_02063f80.unk_8A << 0x1B) >> 0x1C);
            var_r8_2  = (u8 *) &data_ov122_02062bd8;
            var_r9_4  = (u8 *) &data_ov122_02065e94;
            var_r10_4 = 0;
            do {
                var_r0_2 = (u32) (M2C_FIELD(var_r8_2, u8 *, 0x18) << 0x1F) >> 0x1F;
                if (var_r0_2 != 0) {
                    MIi_CpuCopy16(var_r8_2, msgC.data, 0x14);
                    msgC.unk_18 = M2C_FIELD(var_r8_2, u16 *, 0x14);
                    if (var_r10_4 == 5) {
                        var_r0_2 = Wifi_DrawPlayerName(0x30, 0, &msgC, 0, 9, var_r9_4, 0xC);
                    } else {
                        var_r0_2 = Wifi_DrawPlayerName(0x30, 0, &msgC, 2, 9, var_r9_4, 0xC);
                    }
                }
                var_r8_2 += 0x24;
                var_r9_4 += 0x60;
                var_r10_4 += 1;
            } while (var_r10_4 < 6);
            VBlankIntrWaitInGame(var_r0_2);
            if (((u32) (data_ov122_02062bd8.unk_CC << 0x1F) >> 0x1F) != 0) {
                MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xE08), G2S_GetBG1ScrPtr(), 0x800);
            } else {
                MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
            }
            MIi_CpuCopy32(0x06808000 + (k << 5), (M2C_UNK *) (0x06600000 + (k << 5)),
                          (M2C_FIELD(&data_ov122_02065604, s32 *, 0xC) - k) << 5);
            Wifi_DrawSubScreenByMode();
            return;
        case 0x2000000:                                 /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawScrolledBgTextByMap(2, 7, 0x3B, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x54, 0x10, 0x82, 0, 0, &data_ov122_02066374);
            return;
        case 0x4000000:                                 /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawScrolledBgTextByMap(2, 7, 0x3C, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x54, 0x10, 0x82, 0, 0, &data_ov122_02066374);
            return;
        case 0x8000000:                                 /* switch 1 */
            MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            MIi_CpuCopy16(M2C_FIELD(&data_ov122_02065604, M2C_UNK **, 0xDF8), G2_GetBG1ScrPtr(), 0x800);
            Wifi_DrawScrolledBgTextByMap(2, 7, 0x3D, 1, 0, 0);
            M2C_FIELD(&data_ov122_02065604, s32 *, 0xDD0) =
                Wifi_DrawSpriteMessage(0x54, 0x10, 0x82, 0, 0, &data_ov122_02066374);
            break;
    }
}
