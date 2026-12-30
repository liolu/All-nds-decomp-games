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
    s32 unk_10;
    u8 unk_14[0xA84];
    s32 unk_A98;
    s32 unk_A9C;
    s32 unk_AA0;
    s32 unk_AA4;
    s32 unk_AA8;
    u8 unk_AAC[0x4];
    s32 unk_AB0;
} T_data_ov117_020f23e0;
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
} T_data_ov117_020f0f00;
typedef struct {
    s16 unk_0;
    u16 unk_2_b0 : 1;
    u16 unk_2_rest : 15;
    u8 unk_4[0x402];
    s8 unk_406;
    s8 unk_407;
} T_data_ov117_020f1310;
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
} T_data_ov117_020f0ee8;
typedef struct {
    u8 unk_0[0x120];
    s32 unk_120;
} T_data_ov117_020f0fc4;
typedef struct {
    u8 unk_0[0x4];
    s16 unk_4;
} T_data_ov117_020f1710;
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
} T_data_ov117_020f10e8;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 unk_62;
} T_data_ov117_020f237c;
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
} T_data_ov117_020f0f18;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 unk_62;
} T_data_ov117_020f1d18;
typedef struct {
    u8 unk_0[0x90];
    s32 unk_90;
} T_data_ov117_020f0f30;
typedef struct {
    u8 unk_0[0x20];
    s16 unk_20;
    u16 unk_22;
} T_data_ov117_020f3d94;
extern void *data_0203673c;
extern T_data_ov117_020f0ee8 data_ov117_020f0ee8;
extern M2C_UNK data_ov117_020f0eec;
extern T_data_ov117_020f0f00 data_ov117_020f0f00;
extern T_data_ov117_020f0f18 data_ov117_020f0f18;
extern T_data_ov117_020f0f30 data_ov117_020f0f30;
extern M2C_UNK data_ov117_020f0f70;
extern T_data_ov117_020f0fc4 data_ov117_020f0fc4;
extern T_data_ov117_020f10e8 data_ov117_020f10e8;
extern T_data_ov117_020f1310 data_ov117_020f1310;
extern T_data_ov117_020f1710 data_ov117_020f1710;
extern P8 data_ov117_020f1718[];
extern T_data_ov117_020f1d18 data_ov117_020f1d18;
extern P8 data_ov117_020f1d7c[];
extern T_data_ov117_020f237c data_ov117_020f237c;
extern T_data_ov117_020f23e0 data_ov117_020f23e0;
extern M2C_UNK data_ov117_020f27f4;
extern M2C_UNK data_ov117_020f2c74;
extern P8 data_ov117_020f2e94[];
extern T_data_ov117_020f3d94 data_ov117_020f3d94;

void Memo_OpenCurrentPage(void) {
    u8 *vram;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_12;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 var_r8;
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 var_r0;
    void *temp_r4_11;
    void *temp_r4_13;

    Memo_SetBgPriorities(1, 0, 1, 2, 3);
    temp_r0 = (u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 0x7:
            Memo_CloseOtherDetails();
            data_ov117_020f0f00.unk_16_b0 = 0;
            data_ov117_020f1310.unk_2_b0  = 0;
            data_ov117_020f0ee8.unk_2_b0  = 0;
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            temp_r0_2 = (u32) (data_ov117_020f0fc4.unk_120 << 0x1F) >> 0x1F;
            if (temp_r0_2 == 0) {
                Memo_ClearListTextOam(temp_r0_2);
                Memo_ClearStatTextOam();
                Memo_BuildMissionList();
                Memo_RedrawMissionNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawMissionTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4 = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, temp_r4, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                *(s32 *) 0x04000010 = 0x1F4;
                Memo_DrawMissionListScreen();
                Memo_DrawEmptySubScreen();
                vram = (u8 *) 0x06600000;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                data_ov117_020f0fc4.unk_120 = (s32) ((data_ov117_020f0fc4.unk_120 & ~1) | 1);
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x06000000);
            return;
        case 0x1:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            data_ov117_020f0fc4.unk_120 = (s32) (data_ov117_020f0fc4.unk_120 & ~1);
            Memo_ClearStatTextOam();
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            Memo_ResetScrollState(&data_ov117_020f0eec);
            data_ov117_020f0ee8.unk_14 = 0x38;
            data_ov117_020f0ee8.unk_A  = 0x60;
            data_ov117_020f0ee8.unk_16 = 8;
            data_ov117_020f0ee8.unk_10 = 1;
            data_ov117_020f0ee8.unk_12 = 0x10;
            data_ov117_020f0ee8.unk_C  = (s32) ((data_ov117_020f0ee8.unk_C & ~0x3FC00) | 0x400);
            if (data_ov117_020f0ee8.unk_0 != -1) {
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                data_ov117_020f0ee8.unk_4 = Memo_DrawDescriptionBg(2, 5, data_ov117_020f0ee8.unk_0 * 2, 2, 9, 0);
                data_ov117_020f23e0.unk_C = 0x700;
                Memo_DrawTextObj0D(0x10, 0x10, (data_ov117_020f0ee8.unk_0 * 2) - 1, 0, 1, &data_ov117_020f27f4);
                if (data_ov117_020f0ee8.unk_2_b0 == 0) {
                    data_ov117_020f0ee8.unk_2_b0  = 1;
                    data_ov117_020f1310.unk_2_b0  = 0;
                    data_ov117_020f0f00.unk_16_b0 = 0;
                }
                Memo_LoadMissionPicture(data_ov117_020f0ee8.unk_0);
                temp_r4_2 = data_ov117_020f23e0.unk_4;
                Memo_DrawSubScreen();
                VBlankIntrWaitInGame();
                *(s32 *) 0x04001010       = 0;
                data_ov117_020f23e0.unk_4 = temp_r4_2;
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                temp_r4_3 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), temp_r4_3);
            }
            data_ov117_020f23e0.unk_C = 0x6C0;
            Memo_DrawTextObj0D(0x10, 0x10, (data_ov117_020f0ee8.unk_0 * 2) - 1, 0, 1, &data_ov117_020f27f4);
            return;
        case 0x2:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            data_ov117_020f0fc4.unk_120 = (s32) (data_ov117_020f0fc4.unk_120 & ~1);
            Memo_ClearStatTextOam();
            VBlankIntrWaitInGame();
            data_ov117_020f1710.unk_4   = 0;
            data_ov117_020f1310.unk_406 = 0;
            data_ov117_020f1310.unk_407 = 0;
            if (data_ov117_020f1310.unk_0 != -1) {
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_DrawTextBg0C(3, 5, 0x12, 4, 9, 0);
                Memo_DrawTextBg0C(3, 0x15, 0x13, 4, 9, 0);
                Memo_DrawTextBg0C(0x13, 6, 0x14, 4, 9, 0);
                Memo_DrawTextBg0C(0x13, 0xC, 0x15, 4, 9, 0);
                Memo_DrawRewardNames(0xA0);
                *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                MIi_CpuCopy16(data_ov117_020f23e0.unk_A98, G2S_GetBG1ScrPtr(), 0x800);
                data_ov117_020f1310.unk_2_b0 = 1;
                *(s32 *) 0x04001010          = 0x01FE0000;
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                temp_r4_4 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), temp_r4_4);
                Memo_DrawSubScreen();
                Memo_DrawRewardNames(0);
            }
            data_ov117_020f0ee8.unk_2_b0  = 0;
            data_ov117_020f0f00.unk_16_b0 = 0;
            data_ov117_020f23e0.unk_AB0   = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            return;
        case 0x4:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            data_ov117_020f0fc4.unk_120 = (s32) (data_ov117_020f0fc4.unk_120 & ~1);
            VBlankIntrWaitInGame();
            Memo_ResetScrollState(&data_ov117_020f0f00);
            data_ov117_020f0f00.unk_10 = 0x38;
            data_ov117_020f0f00.unk_6  = 0x60;
            data_ov117_020f0f00.unk_12 = 6;
            data_ov117_020f0f00.unk_C  = 2;
            data_ov117_020f0f00.unk_E  = -0x18;
            data_ov117_020f0f00.unk_8  = (s32) (data_ov117_020f0f00.unk_8 & ~0x3FC00);
            data_ov117_020f0f00.unk_0  = 8;
            if (data_ov117_020f0f00.unk_14 != -1) {
                Memo_ClearStatTextOam();
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                var_r9 = 0;
                var_r8 = 6;
                do {
                    Memo_DrawTextBg0C(3, var_r8, var_r9 + 0x16, 4, 9, 0);
                    var_r9 += 1;
                    var_r8 += 3;
                } while (var_r9 < 8);
                Memo_DrawMissionStatsTable(0, 9);
                data_ov117_020f23e0.unk_C = 0x760;
                Memo_DrawTextObj0C(0x10, 0x10, 0x11, 0, 1, &data_ov117_020f2c74);
                *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                VBlankIntrWaitInGame();
                if (data_ov117_020f0f00.unk_16_b0 == 0) {
                    MIi_CpuCopy16(data_ov117_020f23e0.unk_A9C, G2S_GetBG1ScrPtr(), 0x800);
                    data_ov117_020f0f00.unk_16_b0 = 1;
                }
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                temp_r4_5 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), temp_r4_5);
                MIi_CpuCopy16(data_ov117_020f23e0.unk_10, G2S_GetBG0CharPtr() + 0x7000, 0x800);
                Memo_SetBgPriorities(1, 0, 2, 2, 3);
                Memo_DrawSubScreen();
                data_ov117_020f23e0.unk_C = 0x740;
                Memo_DrawTextObj0C(0x10, 0x10, 0x11, 0, 1, &data_ov117_020f2c74);
            }
            data_ov117_020f0ee8.unk_2_b0 = 0;
            data_ov117_020f1310.unk_2_b0 = 0;
            data_ov117_020f23e0.unk_AB0  = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            return;
        case 0x8:
            Memo_CloseOtherDetails();
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            data_ov117_020f10e8.unk_224 = (s32) (data_ov117_020f10e8.unk_224 & ~0x20000);
            if (((u32) (data_ov117_020f237c.unk_62 << 0x17) >> 0x1F) == 0) {
                Memo_ClearListTextOam();
                Memo_ClearStatTextOam();
                Memo_BuildCharacterList();
                Memo_SortList(((u32) (data_ov117_020f237c.unk_62 << 0x18) >> 0x18));
                Memo_RedrawCharacterNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawCharacterTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_6 = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, temp_r4_6, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3000);
                *(s32 *) 0x04000010 = 0;
                Memo_DrawCharacterListScreen();
                Memo_DrawCharacterDetail();
                data_ov117_020f237c.unk_62 = (u16) (data_ov117_020f237c.unk_62 | 0x100);
            }
            Memo_FreeCharacterPortrait();
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x02000000);
            return;
        case 0x10:
            Memo_DrawMainScreen();
            VBlankIntrWaitInGame();
            Memo_CloseOtherDetails((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            Memo_ClearStatTextOam();
            if (data_ov117_020f237c.unk_60 != -1) {
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_ResetScrollState(&data_ov117_020f10e8);
                data_ov117_020f10e8.unk_10 = 0x38;
                data_ov117_020f10e8.unk_6  = 0x60;
                data_ov117_020f10e8.unk_12 = 9;
                data_ov117_020f10e8.unk_C  = 1;
                data_ov117_020f10e8.unk_E  = 0x10;
                data_ov117_020f10e8.unk_8  = (s32) ((data_ov117_020f10e8.unk_8 & ~0x3FC00) | 0x400);
                data_ov117_020f10e8.unk_0  = Memo_DrawTextBgPlain01(
                    0xD, 6, (u32) (data_ov117_020f1d7c[data_ov117_020f237c.unk_60].w0 << 0x14) >> 0x17, 0, 9, 0);
                data_ov117_020f23e0.unk_C = 0x550;
                Memo_DrawNameObjLong(0x10, 0x10, (u32) (data_ov117_020f1d7c[data_ov117_020f237c.unk_60].w0 << 0x14) >> 0x17, 0,
                                     1, &data_ov117_020f27f4);
                if (((u32) (data_ov117_020f10e8.unk_224 << 0xE) >> 0x1F) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020f23e0.unk_AA0, G2S_GetBG1ScrPtr(), 0x800);
                    data_ov117_020f10e8.unk_224 = (s32) (data_ov117_020f10e8.unk_224 | 0x20000);
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                temp_r4_7 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), temp_r4_7);
                data_ov117_020f23e0.unk_C = 0x530;
                Memo_DrawNameObjLong(0x10, 0x10, (u32) (data_ov117_020f1d7c[data_ov117_020f237c.unk_60].w0 << 0x14) >> 0x17, 0,
                                     1, &data_ov117_020f27f4);
                Memo_DrawCharacterDetail();
                VBlankIntrWaitInGame();
                Memo_LoadCharacterPortrait((u32) (data_ov117_020f1d7c[data_ov117_020f237c.unk_60].w0 << 0x14) >> 0x17);
                Memo_BuildCharacterOam(0x30, 0x58, 1, 1);
                Memo_DrawCharacterDetail();
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            return;
        case 0x20:
            Memo_CloseOtherDetails();
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            data_ov117_020f0f18.unk_14 = (s32) (data_ov117_020f0f18.unk_14 & ~1);
            temp_r0_3                  = (u32) (data_ov117_020f1d18.unk_62 << 0x17) >> 0x1F;
            if (temp_r0_3 == 0) {
                Memo_ClearListTextOam(temp_r0_3);
                Memo_ClearStatTextOam();
                Memo_BuildTopicList();
                Memo_SortList(((u32) (data_ov117_020f1d18.unk_62 << 0x18) >> 0x18));
                Memo_RedrawTopicNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawTopicTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_8 = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, temp_r4_8, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                *(s32 *) 0x04000010 = 0x1F8;
                Memo_DrawTopicListScreen();
                Memo_DrawTopicDetail();
                data_ov117_020f1d18.unk_62 = (u16) (data_ov117_020f1d18.unk_62 | 0x100);
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x02000000);
            return;
        case 0x40:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            Memo_ClearStatTextOam();
            if (data_ov117_020f1d18.unk_60 != -1) {
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_ResetScrollState(&data_ov117_020f0f18);
                data_ov117_020f0f18.unk_10 = 0x38;
                data_ov117_020f0f18.unk_6  = 0x60;
                data_ov117_020f0f18.unk_12 = 9;
                data_ov117_020f0f18.unk_C  = 1;
                data_ov117_020f0f18.unk_E  = 0x10;
                data_ov117_020f0f18.unk_8  = (s32) ((data_ov117_020f0f18.unk_8 & ~0x3FC00) | 0x400);
                data_ov117_020f0f18.unk_0  = Memo_DrawTextBgPlain02(
                    1, 6, (u32) (data_ov117_020f1718[data_ov117_020f1d18.unk_60].w0 << 0x14) >> 0x17, 0, 9, 0);
                data_ov117_020f23e0.unk_C = 0x570;
                Memo_DrawTextObj0E(0x10, 0x10, (u32) (data_ov117_020f1718[data_ov117_020f1d18.unk_60].w0 << 0x14) >> 0x17, 0,
                                   1, &data_ov117_020f27f4);
                if (((u32) (data_ov117_020f0f18.unk_14 << 0x1F) >> 0x1F) == 0) {
                    VBlankIntrWaitInGame();
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020f23e0.unk_AA4, G2S_GetBG1ScrPtr(), 0x800);
                    data_ov117_020f0f18.unk_14 = (s32) ((data_ov117_020f0f18.unk_14 & ~1) | 1);
                }
                VBlankIntrWaitInGame();
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                temp_r4_9 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), temp_r4_9);
                Memo_DrawTopicDetail();
                data_ov117_020f23e0.unk_C = 0x530;
                Memo_DrawTextObj0E(0x10, 0x10, (u32) (data_ov117_020f1718[data_ov117_020f1d18.unk_60].w0 << 0x14) >> 0x17, 0,
                                   1, &data_ov117_020f27f4);
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            return;
        case 0x80:
            Memo_CloseOtherDetails();
            Memo_ClearAllListMarks();
            VBlankIntrWaitInGame();
            data_ov117_020f0f30.unk_90 = (s32) (data_ov117_020f0f30.unk_90 & ~1);
            temp_r0_4                  = (u32) (data_ov117_020f3d94.unk_22 << 0x17) >> 0x1F;
            if (temp_r0_4 == 0) {
                Memo_ClearListTextOam(temp_r0_4);
                Memo_ClearStatTextOam();
                Memo_BuildMonsterList();
                Memo_SortList(((u32) (data_ov117_020f3d94.unk_22 << 0x18) >> 0x18));
                Memo_RedrawMonsterNames(0, 0, 8);
                MIi_CpuClear32(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
                Memo_DrawMonsterTabTitle(0x20);
                MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                VBlankIntrWaitInGame();
                temp_r4_10 = G2_GetBG0ScrPtr();
                MI_CpuCopy32(G2_GetBG0ScrPtr() + 0x800, temp_r4_10, 0x800);
                vram = (u8 *) 0x06400000;
                MI_CpuCopy32((void *) 0x06812A00, vram + 0xAA00, 0x3C00);
                *(s32 *) 0x04000010 = 0x1F0;
                Memo_DrawMonsterListScreen();
                Memo_DrawMonsterDetail();
                vram = (u8 *) 0x06600000;
                MI_CpuCopy32(vram + 0x10000, vram, 0xD800);
                data_ov117_020f3d94.unk_22 = (u16) (data_ov117_020f3d94.unk_22 | 0x100);
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x02000000);
            return;
        case 0x100:
            Memo_DrawMainScreen();
            Memo_CloseOtherDetails((u32) (data_ov117_020f23e0.unk_AB0 << 8) >> 0x10);
            Memo_ClearStatTextOam();
            if (data_ov117_020f3d94.unk_20 != -1) {
                Memo_ClearSpriteSet16();
                Memo_ClearStatOam(0);
                Memo_ClearStatOam(1);
                data_ov117_020f23e0.unk_4 = 1;
                MIi_CpuClear32(0, 0x06810000, 0x1000);
                MIi_CpuClear32(0, 0x06808000, 0x20);
                Memo_DrawTextBgPlain04(0xD, 0x10, (u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17,
                                       0, 9, 0);
                data_ov117_020f23e0.unk_C = 0x500;
                Memo_DrawNameObj(0x10, 0x10, (u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17, 0, 1,
                                 &data_ov117_020f27f4);
                temp_r4_11 = M2C_FIELD(data_0203673c, s32 *, 4) + 8 +
                             (((u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17) << 5);
                Memo_DrawNameObjType4(0x70, 0x42, M2C_FIELD(temp_r4_11, u16 *, 8), 4, 1, &data_ov117_020f0f30);
                Memo_DrawNameObjType4(0x70, 0x5A, M2C_FIELD(temp_r4_11, u16 *, 0xA), 4, 1, &data_ov117_020f0f70);
                var_r0 = (u32) (data_ov117_020f0f30.unk_90 << 0x1F) >> 0x1F;
                if (var_r0 == 0) {
                    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x204);
                    MIi_CpuCopy16(data_ov117_020f23e0.unk_AA8, G2S_GetBG1ScrPtr(), 0x800);
                    var_r0 = (u32) &data_ov117_020f0f30;
                    M2C_FIELD((u32) &data_ov117_020f0f30, s32 *, 0x90) =
                        (s32) ((M2C_FIELD((u32) &data_ov117_020f0f30, s32 *, 0x90) & ~1) | 1);
                }
                VBlankIntrWaitInGame(var_r0);
                MI_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                temp_r4_12 = data_ov117_020f23e0.unk_4 << 5;
                MI_CpuCopy32((void *) 0x06808000, G2S_GetBG0CharPtr(), temp_r4_12);
                Memo_FreeMonsterSprite();
                Memo_DrawMonsterDetail();
                Memo_LoadMonsterSprite((u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17);
                data_ov117_020f23e0.unk_C = 0x480;
                Memo_DrawNameObj(0x10, 0x10, (u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17, 0, 1,
                                 &data_ov117_020f27f4);
                temp_r4_13 = M2C_FIELD(data_0203673c, s32 *, 4) + 8 +
                             (((u32) (data_ov117_020f2e94[data_ov117_020f3d94.unk_20].w0 << 0x14) >> 0x17) << 5);
                Memo_DrawNameObjType4(0x70, 0x42, M2C_FIELD(temp_r4_13, u16 *, 8), 4, 1, &data_ov117_020f0f30);
                Memo_DrawNameObjType4(0x70, 0x5A, M2C_FIELD(temp_r4_13, u16 *, 0xA), 4, 1, &data_ov117_020f0f70);
            }
            data_ov117_020f23e0.unk_AB0 = (s32) (data_ov117_020f23e0.unk_AB0 | 0x04000000);
            /* fallthrough */
            return;
    }
}
