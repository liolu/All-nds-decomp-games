#include "m2c.h"

typedef struct {
    u8 pad[0xA10];
    u32 st : 16;
    u32 sthi : 16;
    u32 a14;
} Gw;
typedef struct {
    u32 w0;
    u16 h4;
    u16 pad;
} Ent;
typedef struct {
    s16 h0;
    u8 pad2[0x404];
    u8 b406;
    u8 b407;
} Cs;
typedef struct {
    u8 pad[7];
    u8 b7;
    u8 pad8[2];
    u16 ha;
} Q;
typedef struct {
    u32 v : 3;
    u32 r : 29;
    u32 w4;
} Rr;
typedef struct {
    u32 h0;
    u32 h1;
    Rr e[1];
} Tb;
typedef struct {
    u8 pad[0xc];
    Tb *tbl;
} Gd;
typedef struct {
    u8 pad[4];
    u16 cnt;
} Ct;
typedef struct {
    s16 x;
    s16 y;
    u16 c;
} Pt;
extern Cs data_ov120_020ef234;
extern Gw data_ov120_020ef63c;
extern Ent data_ov120_020efe4c[];
extern Ent data_ov120_020efd4c[];
extern Pt data_ov120_020ecb98[];
extern Gd *data_02038538;
extern Ct data_ov120_020ef634;
extern u8 data_ov120_020ef238[];
extern s32 data_ov120_020ee248[];
extern u16 data_ov120_020ee21c[];
extern u16 data_ov120_020ee20c[];
extern s32 data_ov120_020ee22c[];
extern u8 *FreeBattle_GetRecord(s32);
extern Q *FreeBattle_GetRankEntry(s32);
extern void FreeBattle_ClearOamBuffer(void);
extern void FreeBattle_DrawSprite(s32, s32, s32, s32);
extern s32 FreeBattle_IsButtonHighlighted(s32);
extern void FreeBattle_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
extern void FreeBattle_DrawSpriteAtTime(s32, s32, s32, s32, s32);
extern void FreeBattle_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);
extern void FreeBattle_UploadSubOam(s32, s32);
extern void MIi_CpuCopy16(const void *, void *, u32);

static inline void GetPos(const Ent *oam, u32 *x, u32 *y) {
    *x = (oam->w0 & 0x01ff0000) >> 16;
    *y = oam->w0 & 0x000000ff;
}
static inline s32 GetEffect(const Ent *oam) {
    s32 effect;
    effect = oam->w0 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w0 & 0x30000000);
}
static inline s32 GetShape(const Ent *oam) {
    return oam->w0 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ent *oam) {
    return oam->h4 & 0x03ff;
}

void FreeBattle_DrawRecordDetailScreen(void) {
    u8 *p;
    Q *q;
    s32 i;
    s32 j;
    s32 pal;
    s32 k;
    Ent *e;
    Pt *pt;
    Ent *row;
    Ent *f;
    u32 px;
    u32 py;
    p                                 = FreeBattle_GetRecord(data_ov120_020ef234.h0);
    q                                 = FreeBattle_GetRankEntry(data_ov120_020ef234.h0);
    ((u32 *) &data_ov120_020ef63c)[1] = 1;
    ((u32 *) &data_ov120_020ef63c)[3] = 1;
    *(u32 *) 0x4001000 &= ~0xE000;
    FreeBattle_ClearOamBuffer();
    if (data_ov120_020ef63c.st == 2) {
        if (((data_ov120_020ef63c.a14 << 15) >> 31) != 0) {
            FreeBattle_DrawSprite(0xF0, 0x10, 0x11, 1);
        }
        FreeBattle_DrawSprite(0x88, 0x18, 0x34, 1);
        FreeBattle_DrawSprite(0x9C, 0x14, FreeBattle_IsButtonHighlighted(0) + 1, 1);
        FreeBattle_DrawSprite(0xB4, 0x14, FreeBattle_IsButtonHighlighted(1) + 3, 1);
    } else {
        FreeBattle_DrawSprite(0x68, 0x18, 0x46, 1);
        FreeBattle_DrawSprite(0x80, 0x14, FreeBattle_IsButtonHighlighted(2) + 1, 1);
        FreeBattle_DrawSprite(0x98, 0x14, FreeBattle_IsButtonHighlighted(3) + 3, 1);
        FreeBattle_DrawSprite(0xB0, 0x14, FreeBattle_IsButtonHighlighted(4) + 5, 1);
        FreeBattle_DrawSprite(0xE0, 0x10, FreeBattle_IsButtonHighlighted(6) + 9, 1);
    }
    FreeBattle_DrawSprite(0x85, 0x38, 0xB, 1);
    FreeBattle_DrawSprite(0x85, 0x68, 0xD, 1);
    for (j = 0, e = data_ov120_020efe4c; j < 8; j++, e++) {
        GetPos(e, &px, &py);
        FreeBattle_PushOamEntry(px, py, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    for (i = 0, row = data_ov120_020efd4c, pt = data_ov120_020ecb98; i < 4; i++) {
        if (FreeBattle_IsButtonHighlighted(i + 0xF) != 0) {
            pal = 0xB;
        } else {
            pal = 0xF;
        }
        for (j = 0, f = row; j < 8; j++, f++) {
            GetPos(f, &px, &py);
            FreeBattle_PushOamEntry(px, py, pal, GetCharName(f), GetEffect(f), GetShape(f), 1, 0);
        }
        switch (data_02038538->tbl->e[p[i + 8]].v) {
            case 1:
                k = 0x66;
                break;
            case 2:
                k = 0x68;
                break;
            case 3:
                k = 0x6A;
                break;
            default:
                k = 0x7D;
                break;
        }
        FreeBattle_DrawSprite(pt[22].x, pt[22].y, k + FreeBattle_IsButtonHighlighted(i + 0xF), 1);
        FreeBattle_DrawSprite(pt[26].x, pt[26].y, pt[26].c + FreeBattle_IsButtonHighlighted(i + 0xF), 1);
        row += 8;
        pt++;
    }
    if (data_ov120_020ef634.cnt < 0x15) {
        if (data_ov120_020ef634.cnt == 0) {
            MIi_CpuCopy16(&data_ov120_020ef238[data_ov120_020ee248[q->b7]], (void *) 0x5000700, 0x20);
        }
        data_ov120_020ef634.cnt++;
    } else if (data_ov120_020ef234.b406 < 8) {
        if (data_ov120_020ef234.b407 != 0) {
            data_ov120_020ef234.b407--;
        } else {
            data_ov120_020ef234.b407 = data_ov120_020ee21c[data_ov120_020ef234.b406];
            MIi_CpuCopy16(
                &data_ov120_020ef238[data_ov120_020ee248[q->b7] + data_ov120_020ee20c[data_ov120_020ef234.b406] * 32],
                (void *) 0x5000700, 0x20);
            data_ov120_020ef234.b406++;
        }
    }
    FreeBattle_DrawSpriteAtTime(0x3C, 0x70, data_ov120_020ee22c[q->b7], 1, data_ov120_020ef634.cnt);
    FreeBattle_DrawSpriteNumber(q->ha, 0x44, 0xB0, 4, 1, 1, 0x1C);
    FreeBattle_DrawSprite(0x64, 0xB0, 0x26, 1);
    FreeBattle_UploadSubOam(0, 0x400);
    if (((data_ov120_020ef63c.a14 << 13) >> 31) != 0) {
        data_ov120_020ef63c.a14 &= ~0x40000;
    }
}
