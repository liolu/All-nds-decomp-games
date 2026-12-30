/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    u32 p0 : 22;
    u32 k : 8;
    u32 p30 : 2;
} Ent;

typedef struct {
    u32 lo : 8;
    u32 mid : 8;
    u32 p16 : 4;
    u32 hi : 8;
    u32 p28 : 4;
    u32 w1;
} Tbl;

typedef struct {
    u8 pad0[4];
    s32 f4;
    s32 f8;
    s32 fc;
    u8 pad10[0xa10 - 0x10];
    u32 mode : 16;
    u32 next : 16;
    u32 p0 : 18;
    u32 b18 : 1;
    u32 p19 : 3;
    u32 b22 : 1;
    u32 p23 : 9;
    void *a18;
    void *a1c;
    void *a20;
    void *a24;
    void *a28;
    void *a2c;
    void *a30;
    void *a34;
    void *a38;
    void *a3c;
} Work;

typedef struct {
    s16 f0;
    u16 pad2;
    u32 p0 : 25;
    u32 b25 : 1;
    u32 p26 : 6;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    u8 pad18[0x40 - 0x18];
} CursorA;

typedef struct {
    u8 f0;
    u8 f1;
    u8 pad2[4];
    s16 f6;
    u32 p0 : 10;
    u32 b10 : 8;
    u32 p18 : 14;
    s16 fc;
    s16 fe;
    s16 f10;
    s16 f12;
    u16 b0 : 1;
    u16 rest : 15;
    s16 f16;
} Menu;

typedef struct {
    s16 f0;
    u16 b0 : 1;
    u16 rest : 15;
    u8 pad4[0x406 - 4];
    s8 b406;
    s8 b407;
} MenuD;

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
} Small;

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
} Flag;

extern Work data_ov120_020ef63c;
extern Menu data_ov120_020ef170;
extern Menu data_ov120_020f0088;
extern MenuD data_ov120_020ef234;
extern CursorA data_ov120_020ef188;
extern Ent *data_ov120_020ef164;
extern Tbl data_ov120_020ee264[];
extern Small data_ov120_020ef634;
extern s32 data_ov120_020efa4c;
extern s32 data_ov120_020efa8c;
extern s32 data_ov120_020efacc;
extern s32 data_ov120_020efe4c;
extern void *data_ov120_020f0054[];

void MIi_CpuClear32(u32 v, void *dst, u32 size);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
void MIi_CpuCopy32(const void *src, void *dst, u32 size);
void *G2S_GetBG0ScrPtr(void);
void *G2_GetBG1ScrPtr(void);
void *G2S_GetBG1ScrPtr(void);
void *G2S_GetBG0CharPtr(void);
void VBlankIntrWaitInGame(void);
void FreeBattle_ResetScrollbar(Menu *m);
void FreeBattle_LoadPreviewAnim(s32 a);
void FreeBattle_BuildPreviewSprites(s32 a, s32 b, s32 c, s32 d);
void FreeBattle_DrawBgMessage(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
s32 FreeBattle_DrawSpriteMessage(s32 a, s32 b, s32 c, s32 d, s32 e, void *f);
s32 FreeBattle_DrawSpriteTextGroup22(s32 a, s32 b, s32 c, s32 d, s32 e, void *f);
s32 FreeBattle_DrawSpriteTextGroup23(s32 a, s32 b, s32 c, s32 d, s32 e, void *f);
Flag *FreeBattle_GetRecord(s32 a);
void FreeBattle_GetRankEntry(s32 a);
void FreeBattle_DrawRecordNames(s32 a);
void FreeBattle_DrawResultVsBest(s32 a, s32 b);
void FreeBattle_DrawRecordDetails(s32 a, s32 b);
void FreeBattle_DrawMapSelectSprites(void);
void FreeBattle_DrawEmptySubScreen(void);
void FreeBattle_DrawMainScreenByMode(void);
void FreeBattle_DrawSubScreenByMode(void);
void FreeBattle_ClearRedrawFlags();
void FreeBattle_ClearSubTextSprites(void);
void FreeBattle_ClearMainTextSprites(void);

static inline void LoadObjChar(u32 size) {
    void *d = G2S_GetBG0CharPtr();
    MIi_CpuCopy32((void *) 0x06808000, d, size);
}
void FreeBattle_EnterScreenMode(void) {
    Flag *p;
    s32 idx;
    s32 i;
    s32 j;
    s32 a;
    s32 b;
    s32 m;
    s32 k;

    switch (data_ov120_020ef63c.mode) {
        case 1:
            FreeBattle_ClearRedrawFlags();
            FreeBattle_ClearMainTextSprites();
            data_ov120_020ef170.b0 = 0;
            data_ov120_020ef234.b0 = 0;
            VBlankIntrWaitInGame();
            if (data_ov120_020ef63c.b22) {
                return;
            }
            if (!data_ov120_020ef188.b25) {
                MIi_CpuCopy16(data_ov120_020ef63c.a18, G2_GetBG1ScrPtr(), 0x800);
                data_ov120_020ef188.b25 = 1;
            }
            idx                    = data_ov120_020ef164[data_ov120_020ef188.f0].k - 0x32;
            data_ov120_020ef63c.f8 = 0x480;
            data_ov120_020ef188.fc = FreeBattle_DrawSpriteMessage(0, 0, 0x21, 0, 0, &data_ov120_020efa4c);
            data_ov120_020ef63c.f8 = 0x4a0;
            data_ov120_020ef188.f10 =
                FreeBattle_DrawSpriteTextGroup22(0, 0, data_ov120_020ee264[idx].lo, 0, 0, &data_ov120_020efa8c);
            data_ov120_020ef63c.f8 = 0x4C0;
            data_ov120_020ef188.f14 =
                FreeBattle_DrawSpriteTextGroup23(0, 0, data_ov120_020ee264[idx].mid, 0, 0, &data_ov120_020efacc);
            FreeBattle_LoadPreviewAnim(data_ov120_020ee264[idx].hi);
            FreeBattle_BuildPreviewSprites(0x7F, 0x40, 1, 1);
            FreeBattle_DrawMapSelectSprites();
            data_ov120_020ef63c.f8 = 0x420;
            data_ov120_020ef188.fc = FreeBattle_DrawSpriteMessage(0, 0, 0x21, 0, 0, &data_ov120_020efa4c);
            data_ov120_020ef63c.f8 = 0x440;
            data_ov120_020ef188.f10 =
                FreeBattle_DrawSpriteTextGroup22(0, 0, data_ov120_020ee264[idx].lo, 0, 0, &data_ov120_020efa8c);
            data_ov120_020ef63c.f8 = 0x460;
            data_ov120_020ef188.f14 =
                FreeBattle_DrawSpriteTextGroup23(0, 0, data_ov120_020ee264[idx].mid, 0, 0, &data_ov120_020efacc);
            if (data_ov120_020ef63c.next == 4) {
                data_ov120_020ef63c.mode = 4;
            } else {
                data_ov120_020ef63c.mode = 2;
            }
            break;
        case 2:
        case 8:
            p = FreeBattle_GetRecord(data_ov120_020ef234.f0);
            FreeBattle_GetRankEntry(data_ov120_020ef234.f0);
            FreeBattle_ClearRedrawFlags(data_ov120_020ef63c.mode);
            FreeBattle_ClearSubTextSprites();
            VBlankIntrWaitInGame();
            data_ov120_020ef634.f4   = 0;
            data_ov120_020ef234.b406 = 0;
            data_ov120_020ef234.b407 = 0;
            if (data_ov120_020ef234.f0 != -1 && p->b0) {
                data_ov120_020ef63c.f4 = 1;
                MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
                MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
                FreeBattle_DrawBgMessage(3, 5, 0x12, 4, 9, 0);
                FreeBattle_DrawBgMessage(3, 0x15, 0x13, 4, 9, 0);
                FreeBattle_DrawBgMessage(0x13, 6, 0x14, 4, 9, 0);
                FreeBattle_DrawBgMessage(0x13, 0xC, 0x15, 4, 9, 0);
                FreeBattle_DrawRecordNames(0xA0);
                (*(volatile u16 *) 0x0400100A) = ((*(volatile u16 *) 0x0400100A) & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                if (data_ov120_020ef63c.mode == 2) {
                    MIi_CpuCopy16(data_ov120_020ef63c.a20, G2S_GetBG1ScrPtr(), 0x800);
                } else {
                    MIi_CpuCopy16(data_ov120_020ef63c.a28, G2S_GetBG1ScrPtr(), 0x800);
                }
                data_ov120_020ef234.b0       = 1;
                *(volatile u32 *) 0x04001010 = 0x01FE0000;
                MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                LoadObjChar(data_ov120_020ef63c.f4 << 5);
                FreeBattle_DrawSubScreenByMode();
                FreeBattle_DrawRecordNames(0);
                data_ov120_020ef63c.b18 = 1;
                return;
            }
            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x800);
            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
            FreeBattle_DrawEmptySubScreen();
            break;
        case 4:
        case 16:
            FreeBattle_DrawMainScreenByMode();
            FreeBattle_ClearRedrawFlags(data_ov120_020ef63c.mode);
            VBlankIntrWaitInGame();
            FreeBattle_ResetScrollbar(&data_ov120_020ef170);
            data_ov120_020ef170.f10 = 0x38;
            data_ov120_020ef170.f6  = 0x60;
            data_ov120_020ef170.f12 = 6;
            data_ov120_020ef170.fc  = 2;
            data_ov120_020ef170.fe  = -0x18;
            data_ov120_020ef170.b10 = 1;
            data_ov120_020ef170.f0  = 8;
            if (data_ov120_020ef170.f16 != -1) {
                FreeBattle_ClearSubTextSprites();
                data_ov120_020ef63c.f4 = 1;
                MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
                MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
                for (i = 0, j = 6; i < 8; i++, j += 3) {
                    FreeBattle_DrawBgMessage(3, j, i + 0x16, 4, 9, 0);
                }
                FreeBattle_DrawRecordDetails(0, 9);
                data_ov120_020ef63c.fc = 0x640;
                if (data_ov120_020ef63c.mode == 4) {
                    a = 0x10;
                    b = 5;
                } else {
                    a = 8;
                    b = 7;
                }
                FreeBattle_DrawSpriteMessage(a, 0x10, 0x11, 0, 1, &data_ov120_020efe4c);
                (*(volatile u16 *) 0x0400100A) = ((*(volatile u16 *) 0x0400100A) & 0x43) | 0x204;
                VBlankIntrWaitInGame();
                if (!data_ov120_020ef170.b0) {
                    MIi_CpuCopy16(data_ov120_020f0054[b], G2S_GetBG1ScrPtr(), 0x800);
                    data_ov120_020ef170.b0 = 1;
                }
                MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
                LoadObjChar(data_ov120_020ef63c.f4 << 5);
                FreeBattle_DrawSubScreenByMode();
                data_ov120_020ef63c.fc = 0x620;
                FreeBattle_DrawSpriteMessage(a, 0x10, 0x11, 0, 1, &data_ov120_020efe4c);
            }
            data_ov120_020ef63c.b18 = 1;
            break;
        case 32:
            FreeBattle_DrawMainScreenByMode();
            FreeBattle_ClearRedrawFlags(data_ov120_020ef63c.mode);
            VBlankIntrWaitInGame();
            FreeBattle_ResetScrollbar(&data_ov120_020f0088);
            data_ov120_020f0088.f10 = 0x38;
            data_ov120_020f0088.f6  = 0x60;
            data_ov120_020f0088.f12 = 3;
            data_ov120_020f0088.fc  = 2;
            data_ov120_020f0088.fe  = -0x30;
            data_ov120_020f0088.b10 = 1;
            data_ov120_020f0088.f0  = 8;
            FreeBattle_ClearSubTextSprites();
            data_ov120_020ef63c.f4 = 1;
            MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
            for (k = 0, m = 0; k < 8; k++, m += 6) {
                FreeBattle_DrawBgMessage(4, m + 6, k + 0x16, 4, 9, 0);
            }
            FreeBattle_DrawBgMessage(1, 9, 0x2B, 0, 9, 0);
            FreeBattle_DrawBgMessage(0x11, 9, 0x2C, 0, 9, 0);
            for (i = 1; i < 8; i++) {
                MIi_CpuCopy32((void *) 0x06810240, (u16 *) 0x06810000 + (i * 0xC0 + 0x120), 0x80);
            }
            FreeBattle_DrawResultVsBest(0, 9);
            data_ov120_020ef63c.fc = 0x640;
            FreeBattle_DrawSpriteMessage(8, 0x10, 0x20, 0, 1, &data_ov120_020efe4c);
            (*(volatile u16 *) 0x0400100A) = ((*(volatile u16 *) 0x0400100A) & 0x43) | 0x204;
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(data_ov120_020ef63c.a34, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
            LoadObjChar(data_ov120_020ef63c.f4 << 5);
            FreeBattle_DrawSubScreenByMode();
            data_ov120_020ef63c.fc = 0x620;
            FreeBattle_DrawSpriteMessage(8, 0x10, 0x20, 0, 1, &data_ov120_020efe4c);
            break;
        case 64:
            FreeBattle_DrawMainScreenByMode();
            FreeBattle_ClearRedrawFlags(data_ov120_020ef63c.mode);
            VBlankIntrWaitInGame();
            FreeBattle_ClearSubTextSprites();
            data_ov120_020ef63c.f4 = 1;
            MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
            FreeBattle_DrawBgMessage(4, 0xE, 0x1E, 0, 9, 0);
            data_ov120_020ef63c.fc = 0x640;
            FreeBattle_DrawSpriteMessage(0x24, 0x10, 0x1F, 0, 1, &data_ov120_020efe4c);
            (*(volatile u16 *) 0x0400100A) = ((*(volatile u16 *) 0x0400100A) & 0x43) | 0x204;
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(data_ov120_020ef63c.a38, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
            LoadObjChar(data_ov120_020ef63c.f4 << 5);
            FreeBattle_DrawSubScreenByMode();
            data_ov120_020ef63c.fc = 0x620;
            FreeBattle_DrawSpriteMessage(0x24, 0x10, 0x1F, 0, 1, &data_ov120_020efe4c);
            break;
        case 128:
            FreeBattle_DrawMainScreenByMode();
            FreeBattle_ClearRedrawFlags(data_ov120_020ef63c.mode);
            VBlankIntrWaitInGame();
            FreeBattle_ClearSubTextSprites();
            data_ov120_020ef63c.f4 = 1;
            MIi_CpuClear32(0, (void *) 0x06810000, 0x1000);
            MIi_CpuClear32(0, (void *) 0x06808000, 0x20);
            data_ov120_020ef63c.fc = 0x640;
            FreeBattle_DrawSpriteMessage(0x1E, 0x10, 0x28, 0, 1, &data_ov120_020efe4c);
            (*(volatile u16 *) 0x0400100A) = ((*(volatile u16 *) 0x0400100A) & 0x43) | 0x204;
            VBlankIntrWaitInGame();
            MIi_CpuCopy16(data_ov120_020ef63c.a3c, G2S_GetBG1ScrPtr(), 0x800);
            MIi_CpuCopy32((void *) 0x06810000, G2S_GetBG0ScrPtr(), 0x1000);
            LoadObjChar(data_ov120_020ef63c.f4 << 5);
            FreeBattle_DrawSubScreenByMode();
            data_ov120_020ef63c.fc = 0x620;
            FreeBattle_DrawSpriteMessage(0x1E, 0x10, 0x28, 0, 1, &data_ov120_020efe4c);
            break;
    }
}
