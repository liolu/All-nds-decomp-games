#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef struct {
    u32 w0;
    s32 w4;
    u32 w8;
    s32 wc;
    u8 pad10[0x478];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 r3 : 29;
    u32 p0 : 16;
    u32 b16 : 1;
    u32 r17 : 15;
    s32 x490;
} D1;

typedef struct {
    u8 pad[0x80];
    u16 h80;
} E1;

typedef struct {
    u8 pad[3];
    u8 b3;
} F1;

typedef struct {
    u8 pad[0xd48];
    s32 sel;
} G1;

typedef struct {
    s16 x;
    s16 y;
    u16 c;
} Pt;

typedef struct {
    u32 p0 : 2;
    u32 f2 : 9;
    u32 r11 : 21;
    u32 w4;
    u32 lo4 : 4;
    u32 r8 : 28;
    u8 bc;
    u8 bd;
    u8 be;
    u8 bf;
    u8 pad10[6];
    u16 h16;
    u8 pad18[0x1c];
} Rec;

typedef struct {
    u32 p0 : 1;
    u32 f1 : 9;
    u32 r10 : 22;
    u8 pad4[0xa];
    u8 be;
    u8 bf;
    u8 pad10[0x10];
} Item;

typedef struct {
    u8 pad[8];
    Item it[1];
} Hdr;

typedef struct {
    u32 p0;
    Hdr *hdr;
    u8 pad8[0x1c];
    Rec *rec;
} Sys;

s32 Sally_IsSelectedUnitValid(void);
void Sally_ResetOamBuffer(void);
void Sally_DrawLinkLevelIcon(s32);
void Sally_DrawAnimCell(s32, s32, s32, s32);
void Sally_TransferSubOam(s32, s32);
s32 Sally_DrawUnitNameSprites(s32, s32, s32, s32, s32, void *);
void Sally_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);
s32 Sally_IsStatusEntrySelected(s32);
s32 Sally_IsStatusButtonPressed(s32);
s32 Sally_CalcUnitStat1(s32, s32);
s32 Sally_CalcUnitStat2(s32, s32);
s32 Sally_CalcUnitStat3(s32, s32);
s32 Sally_CalcUnitStat4(s32, s32);
void Sally_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
void Sally_DrawUnitPortrait(s32, s32);
s32 Sally_GetStatusTextStyle(s32);
void Sally_DrawItemName(s32, s32, s32, s32, s32);
void Sally_DrawSkillName(s32, s32, s32, s32, s32);
void Sally_DrawTraitName(s32, s32, s32, s32, s32);
void Sally_LoadUnitPortrait(s32);

extern D1 data_ov112_020ec588;
extern E1 data_ov112_020ec988;
extern Sys *data_0203673c;
extern Ent data_ov112_020ec998[];
extern Pt data_ov112_020ec258[];
extern F1 data_ov112_020ec584;
extern G1 data_ov112_020eca1c;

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

void Sally_DrawUnitStatusScreen(void) {
    s32 n;
    s32 k;
    Rec *rec;
    Item *q;
    Ent *e;
    s32 v[8];
    u32 px;
    u32 py;

    if (Sally_IsSelectedUnitValid() == 0) {
        Sally_ResetOamBuffer();
        Sally_DrawLinkLevelIcon(1);
        if (data_ov112_020ec588.b0 != 0) {
            Sally_DrawAnimCell(0xf0, 0x10, 0xb, 1);
        }
        Sally_TransferSubOam(0, 0x400);
        *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x1c00;
        data_ov112_020ec588.b16     = 0;
        return;
    }
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1f00) | 0x1f00;
    rec                         = &data_0203673c->rec[data_ov112_020ec988.h80];
    q                           = &data_0203673c->hdr->it[data_0203673c->rec[data_ov112_020ec988.h80].f2];
    data_ov112_020ec588.w4      = 0x200;
    data_ov112_020ec588.wc      = 1;
    if (data_ov112_020ec588.b2 != 0) {
        data_ov112_020ec588.wc   = 0x342;
        data_ov112_020ec588.x490 = Sally_DrawUnitNameSprites(0xa8, 0x10, q->f1, 0, 1, data_ov112_020ec998);
    }
    Sally_ResetOamBuffer();
    for (n = 0, e = data_ov112_020ec998; n < 6; n++, e++) {
        GetPos(e, &px, &py);
        Sally_PushOam(data_ov112_020ec588.x490 + px, py, 0xf, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    Sally_DrawLinkLevelIcon(1);
    if (data_ov112_020ec588.b0 != 0) {
        Sally_DrawAnimCell(0xf0, 0x10, 0xb, 1);
    }
    for (n = 0, k = 0x2e; k < 0x32; k++, n++) {
        Sally_DrawAnimCell(data_ov112_020ec258[n].x, data_ov112_020ec258[n].y,
                           data_ov112_020ec258[n].c + Sally_IsStatusEntrySelected(n), 1);
    }
    if (Sally_IsStatusEntrySelected(4) != 0) {
        Sally_DrawAnimCell(0x80, 0x30, 0x93, 1);
        Sally_DrawAnimCell(0x80, 0x30, 0xa0, 1);
    } else {
        Sally_DrawAnimCell(0x80, 0x30, 0x5e, 1);
        Sally_DrawAnimCell(0x80, 0x30, 0x9f, 1);
    }
    if (Sally_IsStatusEntrySelected(5) != 0) {
        Sally_DrawAnimCell(0x80, 0x48, 0x94, 1);
        Sally_DrawAnimCell(0x80, 0x48, 0xa0, 1);
    } else {
        Sally_DrawAnimCell(0x80, 0x48, 0x5f, 1);
        Sally_DrawAnimCell(0x80, 0x48, 0x9f, 1);
    }
    if (Sally_IsStatusEntrySelected(6) != 0) {
        Sally_DrawAnimCell(0x80, 0x60, 0x95, 1);
        Sally_DrawAnimCell(0x80, 0x60, 0xa0, 1);
    } else {
        Sally_DrawAnimCell(0x80, 0x60, 0x60, 1);
        Sally_DrawAnimCell(0x80, 0x60, 0x9f, 1);
    }
    if (rec->lo4 != 0 && data_ov112_020ec584.b3 != 0) {
        if (Sally_IsStatusEntrySelected(7) != 0) {
            Sally_DrawAnimCell(0x80, 0x78, rec->lo4 + 0x82, 1);
            Sally_DrawAnimCell(0x80, 0x78, 0xa0, 1);
        } else {
            Sally_DrawAnimCell(0x80, 0x78, rec->lo4 + 0x42, 1);
            Sally_DrawAnimCell(0x80, 0x78, 0x9f, 1);
        }
    } else if (data_ov112_020ec584.b3 != 0) {
        if (Sally_IsStatusEntrySelected(7) != 0) {
            Sally_DrawAnimCell(0x80, 0x78, 0xa0, 1);
        } else {
            Sally_DrawAnimCell(0x80, 0x78, 0x9f, 1);
        }
    }
    Sally_DrawAnimCell(0x80, 0x98, Sally_IsStatusEntrySelected(8) + 0x62, 1);
    Sally_DrawAnimCell(0x80, 0xb0, Sally_IsStatusEntrySelected(9) + 0x64, 1);
    Sally_DrawAnimCell(0xb8, 0x30, Sally_IsStatusButtonPressed(4) + 0xc, 2);
    Sally_DrawAnimCell(0xb8, 0x48, Sally_IsStatusButtonPressed(5) + 0xc, 2);
    Sally_DrawAnimCell(0xb8, 0x60, Sally_IsStatusButtonPressed(6) + 0xc, 2);
    if (data_ov112_020ec584.b3 != 0) {
        Sally_DrawAnimCell(0xb8, 0x78, Sally_IsStatusButtonPressed(7) + 0xc, 2);
    }
    Sally_DrawAnimCell(0xb8, 0x98, Sally_IsStatusButtonPressed(8) + 0xe, 2);
    Sally_DrawAnimCell(0xb8, 0xb0, Sally_IsStatusButtonPressed(9) + 0xe, 2);
    v[0] = Sally_CalcUnitStat1(data_ov112_020ec988.h80, 0);
    v[1] = Sally_CalcUnitStat2(data_ov112_020ec988.h80, 0);
    v[2] = Sally_CalcUnitStat3(data_ov112_020ec988.h80, 0);
    v[3] = Sally_CalcUnitStat4(data_ov112_020ec988.h80, 0);
    for (n = 0; n < 4; n++) {
        Sally_DrawNumberSprites(v[n], 0x20, (n * 3 + 0xd) * 8, 3, 1, 1, 0);
        if (data_ov112_020eca1c.sel == 0) {
            Sally_DrawAnimCell(0x28, n * 0x18 + 0x69, 9, 1);
        }
    }
    if (data_ov112_020eca1c.sel == 0xffff) {
        for (n = 0; n < 4; n++) {
            Sally_DrawAnimCell(0x28, n * 0x18 + 0x69, 9, 1);
        }
    } else if (data_ov112_020eca1c.sel != 0) {
        v[4] = Sally_CalcUnitStat1(data_ov112_020ec988.h80, data_ov112_020eca1c.sel);
        v[5] = Sally_CalcUnitStat2(data_ov112_020ec988.h80, data_ov112_020eca1c.sel);
        v[6] = Sally_CalcUnitStat3(data_ov112_020ec988.h80, data_ov112_020eca1c.sel);
        v[7] = Sally_CalcUnitStat4(data_ov112_020ec988.h80, data_ov112_020eca1c.sel);
        for (n = 0; n < 4; n++) {
            if (v[n] != v[n + 4]) {
                if (v[n] < v[n + 4]) {
                    Sally_DrawAnimCell(0x3c, n * 0x18 + 0x68, 0x31, 1);
                } else {
                    Sally_DrawAnimCell(0x3c, n * 0x18 + 0x68, 0x32, 1);
                }
                Sally_DrawNumberSprites(v[n + 4], 0x48, (n * 3 + 0xd) * 8, 3, 1, 1, 0);
                Sally_DrawAnimCell(0x20, n * 0x18 + 0x69, 0xa, 1);
            } else {
                Sally_DrawAnimCell(0x28, n * 0x18 + 0x69, 9, 1);
            }
        }
    }
    if (data_ov112_020ec588.b16 != 0) {
        Sally_DrawUnitPortrait(0, 0);
    }
    Sally_TransferSubOam(0, 0x400);
    if (data_ov112_020ec588.b2 == 0) {
        return;
    }
    data_ov112_020ec588.b2   = 0;
    data_ov112_020ec588.wc   = 0x322;
    data_ov112_020ec588.x490 = Sally_DrawUnitNameSprites(0xa8, 0x10, q->f1, 0, 1, data_ov112_020ec998);
    data_ov112_020ec588.w4   = 0x240;
    Sally_DrawItemName(0x12, 5, rec->bc, Sally_GetStatusTextStyle(4), 1);
    data_ov112_020ec588.w4 = 0x260;
    Sally_DrawItemName(0x12, 8, rec->bd, Sally_GetStatusTextStyle(5), 1);
    data_ov112_020ec588.w4 = 0x280;
    Sally_DrawItemName(0x12, 0xb, rec->be, Sally_GetStatusTextStyle(6), 1);
    data_ov112_020ec588.w4 = 0x2a0;
    if (data_ov112_020ec584.b3 != 0) {
        if (rec->lo4 != 0) {
            Sally_DrawSkillName(0x12, 0xe, rec->h16, Sally_GetStatusTextStyle(7), 1);
        } else {
            Sally_DrawSkillName(0x12, 0xe, 0, Sally_GetStatusTextStyle(7), 1);
        }
    }
    data_ov112_020ec588.w4 = 0x2c0;
    Sally_DrawTraitName(0x12, 0x12, q->be, Sally_GetStatusTextStyle(8), 1);
    data_ov112_020ec588.w4 = 0x2e0;
    Sally_DrawTraitName(0x12, 0x15, q->bf, Sally_GetStatusTextStyle(9), 1);
    Sally_LoadUnitPortrait(q->f1);
    data_ov112_020ec588.b16 = 1;
}
