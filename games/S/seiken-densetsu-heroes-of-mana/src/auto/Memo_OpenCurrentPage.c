/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void MIi_CpuClear32();      /* extern */
M2C_UNK MIi_CpuCopy16();           /* extern */
void MIi_CpuCopy32(const void *src, void *dest, u32 size);
static inline void MI_CpuCopy32(const void *src, void *dest, u32 size) {
    MIi_CpuCopy32(src, dest, size);
}
s32 G2_GetBG0ScrPtr();                                /* extern */
s32 G2S_GetBG0ScrPtr();                                /* extern */
s32 G2S_GetBG1ScrPtr();                                /* extern */
s32 G2S_GetBG0CharPtr();                                /* extern */
M2C_UNK VBlankIntrWaitInGame();             /* extern */
M2C_UNK Memo_SetBgPriorities(); /* extern */
M2C_UNK Memo_LoadMissionPicture();              /* extern */
M2C_UNK Memo_LoadCharacterPortrait();                   /* extern */
M2C_UNK Memo_LoadMonsterSprite();                   /* extern */
M2C_UNK Memo_ResetScrollState();             /* extern */
M2C_UNK Memo_BuildMonsterList();                      /* extern */
M2C_UNK Memo_BuildTopicList();                      /* extern */
M2C_UNK Memo_BuildCharacterList();                      /* extern */
M2C_UNK Memo_BuildMissionList();                      /* extern */
M2C_UNK Memo_FreeMonsterSprite();                      /* extern */
M2C_UNK Memo_FreeCharacterPortrait();                      /* extern */
M2C_UNK Memo_BuildCharacterOam(); /* extern */
M2C_UNK Memo_ClearSpriteSet16();                      /* extern */
M2C_UNK Memo_ClearStatOam();               /* extern */
M2C_UNK Memo_RedrawMissionNames(); /* extern */
M2C_UNK Memo_RedrawCharacterNames(); /* extern */
M2C_UNK Memo_RedrawMonsterNames(); /* extern */
M2C_UNK Memo_RedrawTopicNames(); /* extern */
M2C_UNK Memo_DrawMissionStatsTable();      /* extern */
M2C_UNK Memo_DrawRewardNames();               /* extern */
M2C_UNK Memo_DrawMissionTabTitle();               /* extern */
M2C_UNK Memo_DrawCharacterTabTitle();               /* extern */
M2C_UNK Memo_DrawTopicTabTitle();               /* extern */
M2C_UNK Memo_DrawMonsterTabTitle();               /* extern */
M2C_UNK Memo_DrawEmptySubScreen();                      /* extern */
M2C_UNK Memo_DrawMissionListScreen();                      /* extern */
M2C_UNK Memo_DrawCharacterDetail();                      /* extern */
M2C_UNK Memo_DrawCharacterListScreen();                      /* extern */
M2C_UNK Memo_DrawTopicDetail();                      /* extern */
M2C_UNK Memo_DrawTopicListScreen();                      /* extern */
M2C_UNK Memo_DrawMonsterDetail();                      /* extern */
M2C_UNK Memo_DrawMonsterListScreen();                      /* extern */
M2C_UNK Memo_DrawMainScreen();                      /* extern */
M2C_UNK Memo_DrawSubScreen();                      /* extern */
M2C_UNK Memo_ClearStatTextOam();                      /* extern */
M2C_UNK Memo_ClearListTextOam();                   /* extern */
M2C_UNK Memo_CloseOtherDetails();                   /* extern */
M2C_UNK Memo_ClearAllListMarks();                      /* extern */
M2C_UNK Memo_SortList();                    /* extern */
M2C_UNK Memo_DrawTextBg0C(); /* extern */
M2C_UNK Memo_DrawTextObj0C(); /* extern */
M2C_UNK Memo_DrawNameObj(); /* extern */
M2C_UNK Memo_DrawNameObjLong(); /* extern */
M2C_UNK Memo_DrawNameObjType4(); /* extern */
M2C_UNK Memo_DrawTextObj0E(); /* extern */
s8 Memo_DrawTextBgPlain02(); /* extern */
M2C_UNK Memo_DrawTextObj0D(); /* extern */
s8 Memo_DrawDescriptionBg(); /* extern */
s8 Memo_DrawTextBgPlain01(); /* extern */
M2C_UNK Memo_DrawTextBgPlain04(); /* extern */
typedef struct {
    u32 w0;
    u32 w1;
} P8;
typedef struct {
    u8 unk_0[0x4];
    s32 unk_4;
    u8 unk_8[0x4];
    s32 unk_C;
    u8 unk_10[0xA84];
    s32 unk_A94;
    s32 unk_A98;
    s32 unk_A9C;
    s32 unk_AA0;
    s32 unk_AA4;
    u8 unk_AA8[0x4];
    s32 unk_AAC;
} T_data_ov117_020ed4c0;
typedef struct {
    s8 unk_0;
    u8 unk_1[0x5];
    s16 unk_6;
    s32 unk_8;
    s16 unk_C;
    s16 unk_E;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u16 unk_16_b0 : 1;
    u16 unk_16_rest : 15;
} T_data_ov117_020ebfe0;
typedef struct {
    s16 unk_0;
    u16 unk_2_b0 : 1;
    u16 unk_2_rest : 15;
    u8 unk_4[0x402];
    s8 unk_406;
    s8 unk_407;
} T_data_ov117_020ec3f0;
typedef struct {
    s16 unk_0;
    u16 unk_2_b0 : 1;
    u16 unk_2_rest : 15;
    s8 unk_4;
    u8 unk_5[0x5];
    s16 unk_A;
    s32 unk_C;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
} T_data_ov117_020ebfc8;
typedef struct {
    u8 unk_0[0x120];
    s32 unk_120;
} T_data_ov117_020ec0a4;
typedef struct {
    u8 unk_0[0x4];
    s16 unk_4;
} T_data_ov117_020ec7f0;
typedef struct {
    s8 unk_0;
    u8 unk_1[0x5];
    s16 unk_6;
    s32 unk_8;
    s16 unk_C;
    s16 unk_E;
    s16 unk_10;
    s16 unk_12;
    u8 unk_14[0x210];
    s32 unk_224;
} T_data_ov117_020ec1c8;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 unk_62;
} T_data_ov117_020ed45c;
typedef struct {
    s8 unk_0;
    u8 unk_1[0x5];
    s16 unk_6;
    s32 unk_8;
    s16 unk_C;
    s16 unk_E;
    s16 unk_10;
    s16 unk_12;
    s32 unk_14;
} T_data_ov117_020ebff8;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 unk_62;
} T_data_ov117_020ecdf8;
typedef struct {
    u8 unk_0[0x90];
    s32 unk_90;
} T_data_ov117_020ec010;
typedef struct {
    u8 unk_0[0x20];
    s16 unk_20;
    u16 unk_22;
} T_data_ov117_020eee70;
extern void *gGameData;
extern T_data_ov117_020ebfc8 sMemoDescriptionPage;
extern M2C_UNK sMemoDescriptionScroll;
extern T_data_ov117_020ebfe0 sMemoRankPage;
extern T_data_ov117_020ebff8 sMemoTopicText;
extern T_data_ov117_020ec010 sMemoMonsterView;
extern M2C_UNK data_ov117_020ec050;
extern T_data_ov117_020ec0a4 sMemoMissionList;
extern T_data_ov117_020ec1c8 sMemoCharacterView;
extern T_data_ov117_020ec3f0 sMemoMissionPage;
extern T_data_ov117_020ec7f0 sMemoRankAnim;
extern P8 sMemoTopicList[];
extern T_data_ov117_020ecdf8 sMemoTopicPage;
extern P8 sMemoCharacterList[];
extern T_data_ov117_020ed45c sMemoCharacterPage;
extern T_data_ov117_020ed4c0 sMemoWork;
extern M2C_UNK data_ov117_020ed8d0;
extern M2C_UNK gMemoStatsOamLayout;
extern P8 sMemoMonsterList[];
extern T_data_ov117_020eee70 sMemoMonsterPage;

void Memo_OpenCurrentPage(void) {
    u8 *vram;
    s32 bgScr;
    s32 bgScr4;
    s32 copySize6;
    s32 savedTileCount;
    s32 copySize;
    s32 copySize2;
    s32 copySize3;
    s32 bgScr2;
    s32 copySize4;
    s32 bgScr3;
    s32 copySize5;
    s32 tileRow;
    s32 i;
    u32 tabMode;
    u32 listDrawn;
    u32 listDrawn2;
    u32 listDrawn3;
    u32 spriteLoaded;
    void *monsterData;
    void *monsterData2;

    Memo_SetBgPriorities(1, 0, 1, 2, 3);
    tabMode = (u32) (sMemoWork.unk_AAC << 8) >> 0x10;
    switch (tabMode) {                              /* irregular */
        case 0x7:
            Memo_CloseOtherDetails();
            sMemoRankPage.unk_16_b0       = 0;
            sMemoMissionPage.unk_2_b0     = 0;
            sMemoDescriptionPage.unk_2_b0 = 0;
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            listDrawn = (u32) (sMemoMissionList.unk_120 << 0x1F) >> 0x1F;
            if (listDrawn == 0) {
                Memo_ClearListTextOam(listDrawn);
                Memo_ClearStatTextOam();
                Memo_BuildMissionList();
                Memo_RedrawMissionNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawMissionTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                bgScr = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, bgScr, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                Memo_DrawMissionListScreen();
                Memo_DrawEmptySubScreen();
                vram = (u8 *) 0x06600000;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                sMemoMissionList.unk_120 = (s32) ((sMemoMissionList.unk_120 & ~1) | 1);
            }
            sMemoWork.unk_AAC = (s32) (sMemoWork.unk_AAC | 0x06000000);
            return;
        case 0x1:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails((u32) (sMemoWork.unk_AAC << 8) >> 0x10);
            sMemoMissionList.unk_120 = (s32) (sMemoMissionList.unk_120 & ~1);
            Memo_ClearStatTextOam();
            sMemoWork.unk_AAC = (s32) (sMemoWork.unk_AAC | 0x04000000);
            Memo_ResetScrollState(&sMemoDescriptionScroll);
            sMemoDescriptionPage.unk_14 = 0x38;
            sMemoDescriptionPage.unk_A  = 0x60;
            sMemoDescriptionPage.unk_16 = 8;
            sMemoDescriptionPage.unk_10 = 1;
            sMemoDescriptionPage.unk_12 = 0x10;
            sMemoDescriptionPage.unk_C  = (s32) ((sMemoDescriptionPage.unk_C & ~0x3FC00) | 0x400);
            if (sMemoDescriptionPage.unk_0 != -1) {
                sMemoWork.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                sMemoDescriptionPage.unk_4 = Memo_DrawDescriptionBg(2, 5, sMemoDescriptionPage.unk_0 * 2, 2, 9, 0);
                sMemoWork.unk_C            = 0x700;
                Memo_DrawTextObj0D(0x10, 0x10, (sMemoDescriptionPage.unk_0 * 2) - 1, 0, 1, &data_ov117_020ed8d0);
                if (sMemoDescriptionPage.unk_2_b0 == 0) {
                    sMemoDescriptionPage.unk_2_b0 = 1;
                    sMemoMissionPage.unk_2_b0     = 0;
                    sMemoRankPage.unk_16_b0       = 0;
                }
                Memo_LoadMissionPicture(sMemoDescriptionPage.unk_0);
                savedTileCount = sMemoWork.unk_4;
                Memo_DrawSubScreen();
                VBlankIntrWaitInGame();
                *(s32 *) 0x04001010 = 0;
                sMemoWork.unk_4     = savedTileCount;
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize = sMemoWork.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize);
            }
            sMemoWork.unk_C = 0x6C0;
            Memo_DrawTextObj0D(0x10, 0x10, (sMemoDescriptionPage.unk_0 * 2) - 1, 0, 1, &data_ov117_020ed8d0);
            return;
        case 0x2:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails((u32) (sMemoWork.unk_AAC << 8) >> 0x10);
            sMemoMissionList.unk_120 = (s32) (sMemoMissionList.unk_120 & ~1);
            Memo_ClearStatTextOam();
            VBlankIntrWaitInGame();
            sMemoRankAnim.unk_4      = 0;
            sMemoMissionPage.unk_406 = 0;
            sMemoMissionPage.unk_407 = 0;
            if (sMemoMissionPage.unk_0 != -1) {
                sMemoWork.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_DrawTextBg0C(3, 5, 0x12, 4, 9, 0);
                Memo_DrawTextBg0C(3, 0x15, 0x13, 4, 9, 0);
                Memo_DrawTextBg0C(0x13, 6, 0x14, 4, 9, 0);
                Memo_DrawTextBg0C(0x13, 0xC, 0x15, 4, 9, 0);
                Memo_DrawRewardNames(0xA0);
                *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                MIi_CpuCopy16(sMemoWork.unk_A94, G2S_GetBG1ScrPtr(), 0x800);
                sMemoMissionPage.unk_2_b0 = 1;
                *(s32 *) 0x04001010       = 0x01FE0000;
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize2 = sMemoWork.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize2);
                Memo_DrawSubScreen();
                Memo_DrawRewardNames(0);
            }
            sMemoDescriptionPage.unk_2_b0 = 0;
            sMemoRankPage.unk_16_b0       = 0;
            sMemoWork.unk_AAC             = (s32) (sMemoWork.unk_AAC | 0x04000000);
            return;
        case 0x4:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails((u32) (sMemoWork.unk_AAC << 8) >> 0x10);
            sMemoMissionList.unk_120 = (s32) (sMemoMissionList.unk_120 & ~1);
            VBlankIntrWaitInGame();
            Memo_ResetScrollState(&sMemoRankPage);
            sMemoRankPage.unk_10 = 0x38;
            sMemoRankPage.unk_6  = 0x60;
            sMemoRankPage.unk_12 = 6;
            sMemoRankPage.unk_C  = 2;
            sMemoRankPage.unk_E  = -0x18;
            sMemoRankPage.unk_8  = (s32) (sMemoRankPage.unk_8 & ~0x3FC00);
            sMemoRankPage.unk_0  = 8;
            if (sMemoRankPage.unk_14 != -1) {
                Memo_ClearStatTextOam();
                sMemoWork.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                i       = 0;
                tileRow = 6;
                do {
                    Memo_DrawTextBg0C(3, tileRow, i + 0x16, 4, 9, 0);
                    i += 1;
                    tileRow += 3;
                } while (i < 8);
                Memo_DrawMissionStatsTable(0, 9);
                sMemoWork.unk_C = 0x760;
                Memo_DrawTextObj0C(0x10, 0x10, 0x11, 0, 1, &gMemoStatsOamLayout);
                *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                VBlankIntrWaitInGame();
                if (sMemoRankPage.unk_16_b0 == 0) {
                    MIi_CpuCopy16(sMemoWork.unk_A98, G2S_GetBG1ScrPtr(), 0x800);
                    sMemoRankPage.unk_16_b0 = 1;
                }
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize3 = sMemoWork.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize3);
                Memo_SetBgPriorities(1, 0, 2, 2, 3);
                Memo_DrawSubScreen();
                sMemoWork.unk_C = 0x740;
                Memo_DrawTextObj0C(0x10, 0x10, 0x11, 0, 1, &gMemoStatsOamLayout);
            }
            sMemoDescriptionPage.unk_2_b0 = 0;
            sMemoMissionPage.unk_2_b0     = 0;
            sMemoWork.unk_AAC             = (s32) (sMemoWork.unk_AAC | 0x04000000);
            return;
        case 0x8:
            Memo_CloseOtherDetails();
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            sMemoCharacterView.unk_224 = (s32) (sMemoCharacterView.unk_224 & ~0x20000);
            if (((u32) (sMemoCharacterPage.unk_62 << 0x17) >> 0x1F) == 0) {
                Memo_ClearListTextOam();
                Memo_ClearStatTextOam();
                Memo_BuildCharacterList();
                Memo_SortList(((u32) (sMemoCharacterPage.unk_62 << 0x18) >> 0x18));
                Memo_RedrawCharacterNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawCharacterTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                bgScr2 = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, bgScr2, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                Memo_DrawCharacterListScreen();
                Memo_DrawCharacterDetail();
                sMemoCharacterPage.unk_62 = (u16) (sMemoCharacterPage.unk_62 | 0x100);
            }
            Memo_FreeCharacterPortrait();
            sMemoWork.unk_AAC = (s32) (sMemoWork.unk_AAC | 0x02000000);
            return;
        case 0x10:
            Memo_DrawMainScreen();
            VBlankIntrWaitInGame();
            Memo_CloseOtherDetails((u32) (sMemoWork.unk_AAC << 8) >> 0x10);
            Memo_ClearStatTextOam();
            if (sMemoCharacterPage.unk_60 != -1) {
                sMemoWork.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_ResetScrollState(&sMemoCharacterView);
                sMemoCharacterView.unk_10 = 0x38;
                sMemoCharacterView.unk_6  = 0x60;
                sMemoCharacterView.unk_12 = 9;
                sMemoCharacterView.unk_C  = 1;
                sMemoCharacterView.unk_E  = 0x10;
                sMemoCharacterView.unk_8  = (s32) ((sMemoCharacterView.unk_8 & ~0x3FC00) | 0x400);
                sMemoCharacterView.unk_0  = Memo_DrawTextBgPlain01(
                    0xD, 6, (u32) (sMemoCharacterList[sMemoCharacterPage.unk_60].w0 << 0x14) >> 0x17, 0, 9, 0);
                sMemoWork.unk_C = 0x550;
                Memo_DrawNameObjLong(0x10, 0x10, (u32) (sMemoCharacterList[sMemoCharacterPage.unk_60].w0 << 0x14) >> 0x17, 0,
                                     1, &data_ov117_020ed8d0);
                if (((u32) (sMemoCharacterView.unk_224 << 0xE) >> 0x1F) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(sMemoWork.unk_A9C, G2S_GetBG1ScrPtr(), 0x800);
                    sMemoCharacterView.unk_224 = (s32) (sMemoCharacterView.unk_224 | 0x20000);
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize4 = sMemoWork.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize4);
                sMemoWork.unk_C = 0x530;
                Memo_DrawNameObjLong(0x10, 0x10, (u32) (sMemoCharacterList[sMemoCharacterPage.unk_60].w0 << 0x14) >> 0x17, 0,
                                     1, &data_ov117_020ed8d0);
                Memo_DrawCharacterDetail();
                VBlankIntrWaitInGame();
                Memo_LoadCharacterPortrait((u32) (sMemoCharacterList[sMemoCharacterPage.unk_60].w0 << 0x14) >> 0x17);
                Memo_BuildCharacterOam(0x30, 0x58, 1, 1);
                Memo_DrawCharacterDetail();
            }
            sMemoWork.unk_AAC = (s32) (sMemoWork.unk_AAC | 0x04000000);
            return;
        case 0x20:
            Memo_CloseOtherDetails();
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            sMemoTopicText.unk_14 = (s32) (sMemoTopicText.unk_14 & ~1);
            listDrawn2            = (u32) (sMemoTopicPage.unk_62 << 0x17) >> 0x1F;
            if (listDrawn2 == 0) {
                Memo_ClearListTextOam(listDrawn2);
                Memo_ClearStatTextOam();
                Memo_BuildTopicList();
                Memo_SortList(((u32) (sMemoTopicPage.unk_62 << 0x18) >> 0x18));
                Memo_RedrawTopicNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawTopicTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                bgScr3 = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, bgScr3, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                Memo_DrawTopicListScreen();
                Memo_DrawTopicDetail();
                sMemoTopicPage.unk_62 = (u16) (sMemoTopicPage.unk_62 | 0x100);
            }
            sMemoWork.unk_AAC = (s32) (sMemoWork.unk_AAC | 0x02000000);
            return;
        case 0x40:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails((u32) (sMemoWork.unk_AAC << 8) >> 0x10);
            Memo_ClearStatTextOam();
            if (sMemoTopicPage.unk_60 != -1) {
                sMemoWork.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_ResetScrollState(&sMemoTopicText);
                sMemoTopicText.unk_10 = 0x38;
                sMemoTopicText.unk_6  = 0x60;
                sMemoTopicText.unk_12 = 9;
                sMemoTopicText.unk_C  = 1;
                sMemoTopicText.unk_E  = 0x10;
                sMemoTopicText.unk_8  = (s32) ((sMemoTopicText.unk_8 & ~0x3FC00) | 0x400);
                sMemoTopicText.unk_0 =
                    Memo_DrawTextBgPlain02(1, 6, (u32) (sMemoTopicList[sMemoTopicPage.unk_60].w0 << 0x14) >> 0x17, 0, 9, 0);
                sMemoWork.unk_C = 0x570;
                Memo_DrawTextObj0E(0x10, 0x10, (u32) (sMemoTopicList[sMemoTopicPage.unk_60].w0 << 0x14) >> 0x17, 0, 1,
                                   &data_ov117_020ed8d0);
                if (((u32) (sMemoTopicText.unk_14 << 0x1F) >> 0x1F) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(sMemoWork.unk_AA0, G2S_GetBG1ScrPtr(), 0x800);
                    sMemoTopicText.unk_14 = (s32) ((sMemoTopicText.unk_14 & ~1) | 1);
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize5 = sMemoWork.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize5);
                Memo_DrawTopicDetail();
                sMemoWork.unk_C = 0x530;
                Memo_DrawTextObj0E(0x10, 0x10, (u32) (sMemoTopicList[sMemoTopicPage.unk_60].w0 << 0x14) >> 0x17, 0, 1,
                                   &data_ov117_020ed8d0);
            }
            sMemoWork.unk_AAC = (s32) (sMemoWork.unk_AAC | 0x04000000);
            return;
        case 0x80:
            Memo_CloseOtherDetails();
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            sMemoMonsterView.unk_90 = (s32) (sMemoMonsterView.unk_90 & ~1);
            listDrawn3              = (u32) (sMemoMonsterPage.unk_22 << 0x17) >> 0x1F;
            if (listDrawn3 == 0) {
                Memo_ClearListTextOam(listDrawn3);
                Memo_ClearStatTextOam();
                Memo_BuildMonsterList();
                Memo_SortList(((u32) (sMemoMonsterPage.unk_22 << 0x18) >> 0x18));
                Memo_RedrawMonsterNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawMonsterTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                bgScr4 = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, bgScr4, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                Memo_DrawMonsterListScreen();
                Memo_DrawMonsterDetail();
                vram = (u8 *) 0x06600000;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                sMemoMonsterPage.unk_22 = (u16) (sMemoMonsterPage.unk_22 | 0x100);
            }
            sMemoWork.unk_AAC = (s32) (sMemoWork.unk_AAC | 0x02000000);
            return;
        case 0x100:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails((u32) (sMemoWork.unk_AAC << 8) >> 0x10);
            Memo_ClearStatTextOam();
            if (sMemoMonsterPage.unk_20 != -1) {
                Memo_ClearSpriteSet16();
                Memo_ClearStatOam(0);
                Memo_ClearStatOam(1);
                sMemoWork.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_DrawTextBgPlain04(0xD, 0x10, (u32) (sMemoMonsterList[sMemoMonsterPage.unk_20].w0 << 0x14) >> 0x17, 0, 9,
                                       0);
                sMemoWork.unk_C = 0x500;
                Memo_DrawNameObj(0x10, 0x10, (u32) (sMemoMonsterList[sMemoMonsterPage.unk_20].w0 << 0x14) >> 0x17, 0, 1,
                                 &data_ov117_020ed8d0);
                monsterData = M2C_FIELD(gGameData, s32 *, 4) + 8 +
                              (((u32) (sMemoMonsterList[sMemoMonsterPage.unk_20].w0 << 0x14) >> 0x17) << 5);
                Memo_DrawNameObjType4(0x70, 0x42, M2C_FIELD(monsterData, u16 *, 8), 4, 1, &sMemoMonsterView);
                Memo_DrawNameObjType4(0x70, 0x5A, M2C_FIELD(monsterData, u16 *, 0xA), 4, 1, &data_ov117_020ec050);
                spriteLoaded = (u32) (sMemoMonsterView.unk_90 << 0x1F) >> 0x1F;
                if (spriteLoaded == 0) {
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(sMemoWork.unk_AA4, G2S_GetBG1ScrPtr(), 0x800);
                    spriteLoaded = (u32) &sMemoMonsterView;
                    M2C_FIELD((u32) &sMemoMonsterView, s32 *, 0x90) =
                        (s32) ((M2C_FIELD((u32) &sMemoMonsterView, s32 *, 0x90) & ~1) | 1);
                }
                VBlankIntrWaitInGame(spriteLoaded);
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                copySize6 = sMemoWork.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), copySize6);
                Memo_FreeMonsterSprite();
                Memo_DrawMonsterDetail();
                Memo_LoadMonsterSprite((u32) (sMemoMonsterList[sMemoMonsterPage.unk_20].w0 << 0x14) >> 0x17);
                sMemoWork.unk_C = 0x480;
                Memo_DrawNameObj(0x10, 0x10, (u32) (sMemoMonsterList[sMemoMonsterPage.unk_20].w0 << 0x14) >> 0x17, 0, 1,
                                 &data_ov117_020ed8d0);
                monsterData2 = M2C_FIELD(gGameData, s32 *, 4) + 8 +
                               (((u32) (sMemoMonsterList[sMemoMonsterPage.unk_20].w0 << 0x14) >> 0x17) << 5);
                Memo_DrawNameObjType4(0x70, 0x42, M2C_FIELD(monsterData2, u16 *, 8), 4, 1, &sMemoMonsterView);
                Memo_DrawNameObjType4(0x70, 0x5A, M2C_FIELD(monsterData2, u16 *, 0xA), 4, 1, &data_ov117_020ec050);
            }
            sMemoWork.unk_AAC = (s32) (sMemoWork.unk_AAC | 0x04000000);
        /* fallthrough */
            return;
    }
}
