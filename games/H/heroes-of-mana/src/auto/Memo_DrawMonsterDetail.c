#include "m2c.h"

typedef struct {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wc;
    u8 pad10[0x408];
    u32 cn418 : 10;
    u32 r418 : 22;
    u8 pad41c[0x694];
    u32 lo : 8;
    u32 q8 : 16;
    u32 fa : 1;
    u32 fb : 1;
    u32 pb : 1;
    u32 q27 : 5;
} D2T;

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef union {
    Ent o;
    struct {
        u32 a0;
        u32 cn : 10;
        u32 r : 22;
    } b;
} EntU;

typedef struct {
    EntU e[2][8];
    u8 pad80[0x10];
    u32 p0 : 1;
    u32 b1 : 1;
    u32 m : 8;
    u32 r10 : 22;
} Pan;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 f3 : 9;
    u32 v : 9;
    u32 b21 : 1;
    u32 r22 : 10;
    u32 w4;
} Row;

typedef struct {
    s16 x;
    s16 y;
    u32 w4;
} XY;

typedef struct {
    u8 pad[0x20];
    s16 cur;
    u16 p0 : 9;
    u16 lv : 3;
    u16 r12 : 4;
} Cur;

typedef struct {
    u8 pad0[4];
    u16 h4;
    u16 pad6;
    u16 h8;
    u8 pada[3];
    u8 bd;
    u8 pade[0x12];
} Item;

typedef struct {
    u8 pad[8];
    Item it[1];
} Hdr;

typedef struct {
    u8 pad[0xc];
    u32 p : 23;
    u32 top : 9;
    u32 w10;
} Rec;

typedef struct {
    u32 a : 10;
    u32 b : 10;
    u32 c : 10;
    u32 r : 2;
} Q3;

typedef struct {
    u8 pad[0xccc];
    Q3 q[1];
} QT;

typedef struct {
    u32 p0;
    Hdr *hdr;
    Rec *rec;
    u8 padc[0x20];
    QT *qt;
} Sys;

typedef struct {
    u32 n : 8;
    u32 r : 24;
} Cnt;

typedef struct {
    u8 b[8];
} B8;

void Memo_ClearOam(void);
void Memo_DrawAnimSprite(s32, s32, s32, s32);
void Memo_DrawMonsterAnim(s32, s32, s32, s32);
void Memo_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
s32 Memo_GetStatLabelSprite(s32);
s32 Memo_GetUnitTraitSprite(s32, void *);
void MIi_CpuCopy16(const void *, void *, u32);
void Memo_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
void Memo_CopyOamSub(s32, s32);

extern D2T data_ov117_020f23e0;
extern Cur data_ov117_020f3d94;
extern Sys *data_0203673c;
extern Row data_ov117_020f2e94[];
extern Pan data_ov117_020f0f30;
extern XY data_ov117_020f2e98[];
extern B8 data_ov117_020f27f4[];
extern B8 data_ov117_020f23f4[];
extern Cnt data_ov117_020f2e90;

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

void Memo_DrawMonsterDetail(void) {
    s32 i;
    s32 k;
    s32 c;
    Item *it;
    u32 v;
    EntU *e;
    u32 px;
    u32 py;

    data_ov117_020f23e0.w4      = 1;
    data_ov117_020f23e0.wc      = 1;
    *(volatile u32 *) 0x4001010 = 0x40000;
    *(volatile u32 *) 0x4001000 &= ~0xe000;
    Memo_ClearOam();
    if (data_ov117_020f23e0.fa != 0) {
        Memo_DrawAnimSprite(0xf0, 0x10, 9, 1);
    }
    if (data_ov117_020f3d94.cur != -1) {
        it = &data_0203673c->hdr->it[data_ov117_020f2e94[data_ov117_020f3d94.cur].f3];
        v  = data_0203673c->rec[it->h8].top;
        if (data_ov117_020f0f30.b1 != 0) {
            Memo_DrawMonsterAnim(data_ov117_020f2e98[data_ov117_020f3d94.cur].x + 0x28,
                                 data_ov117_020f2e98[data_ov117_020f3d94.cur].y + 0x50, data_ov117_020f3d94.lv + 1, 1);
        }
        Memo_DrawNumberSprites(it->h4, 0x30, 0x80, 4, 1, 1, 0x19);
        Memo_DrawNumberSprites(v, 0x38, 0x98, 3, 1, 1, 0x19);
        if (it->bd == 0xff) {
            Memo_DrawAnimSprite(0x38, 0xb0, 0xc3, 1);
            Memo_DrawAnimSprite(0x40, 0xb0, 0xc3, 1);
            Memo_DrawAnimSprite(0x48, 0xb0, 0xc3, 1);
        } else {
            Memo_DrawNumberSprites(it->bd, 0x38, 0xb0, 3, 1, 1, 0x19);
        }
        if (data_0203673c->qt->q[data_ov117_020f2e94[data_ov117_020f3d94.cur].f3].a == 0) {
            Memo_DrawAnimSprite(0x98, 0x30, 0xc3, 1);
        } else {
            Memo_DrawNumberSprites(data_0203673c->qt->q[data_ov117_020f2e94[data_ov117_020f3d94.cur].f3].a, 0x80, 0x30, 4, 1,
                                   1, 0x19);
        }
        if (data_ov117_020f2e94[data_ov117_020f3d94.cur].b21 == 1) {
            Memo_DrawNumberSprites(data_0203673c->qt->q[data_ov117_020f2e94[data_ov117_020f3d94.cur].f3].c, 0xd0, 0x30, 4, 1,
                                   1, 0x19);
        } else {
            Memo_DrawNumberSprites(data_0203673c->qt->q[data_ov117_020f2e94[data_ov117_020f3d94.cur].f3].b, 0xd0, 0x30, 4, 1,
                                   1, 0x19);
        }
        Memo_DrawAnimSprite(0x18, 0x80, Memo_GetStatLabelSprite(0x2f), 1);
        Memo_DrawAnimSprite(0x18, 0x98, Memo_GetStatLabelSprite(0x30), 1);
        Memo_DrawAnimSprite(0x18, 0xb0, Memo_GetStatLabelSprite(0x31), 1);
        Memo_DrawAnimSprite(0x68, 0x30, Memo_GetStatLabelSprite(0x32), 1);
        Memo_DrawAnimSprite(0xb8, 0x30, Memo_GetStatLabelSprite(0x33), 1);
        Memo_DrawAnimSprite(0x18, 0x64, Memo_GetUnitTraitSprite(0x34, it), 1);
        Memo_DrawAnimSprite(0x3c, 0x64, Memo_GetUnitTraitSprite(0x35, it), 1);
        Memo_DrawAnimSprite(0x34, 0xb0, 0x47, 1);
        Memo_DrawAnimSprite(0x34, 0x98, 0x47, 1);
        Memo_DrawAnimSprite(0x34, 0x80, 0x47, 1);
        Memo_DrawAnimSprite(0x3c, 0x64, 0x46, 1);
        Memo_DrawAnimSprite(0xd4, 0x30, 0x47, 1);
        Memo_DrawAnimSprite(0x84, 0x30, 0x47, 1);
        for (i = 0; i < 16; i++) {
            if (data_ov117_020f23e0.cn418 != 0) {
                MIi_CpuCopy16(&data_ov117_020f27f4[i], &data_ov117_020f23f4[data_ov117_020f23e0.lo], 8);
                data_ov117_020f2e90.n++;
            }
        }
        for (k = 0; k < 2; k++) {
            if (k == 0) {
                if (data_ov117_020f0f30.m == 0x5b || data_ov117_020f0f30.m == 0x5d) {
                    c = 9;
                } else {
                    c = 0xd;
                }
            } else {
                if (data_ov117_020f0f30.m == 0x5c || data_ov117_020f0f30.m == 0x5e) {
                    c = 9;
                } else {
                    c = 0xd;
                }
            }
            for (i = 0; i < 8; i++) {
                e = &data_ov117_020f0f30.e[k][i];
                if (e->b.cn != 0) {
                    GetPos(&e->o, &px, &py);
                    Memo_AddOamEntry(px, py, c, GetCharName(&e->o), GetEffect(&e->o), GetShape(&e->o), 1, 0);
                }
            }
        }
        Memo_DrawAnimSprite(0xa4, 0x48, Memo_GetStatLabelSprite(0x2d), 1);
        Memo_DrawAnimSprite(0xa4, 0x60, Memo_GetStatLabelSprite(0x2e), 1);
    }
    Memo_CopyOamSub(0, 0x400);
    if (data_ov117_020f23e0.pb != 0) {
        data_ov117_020f23e0.pb = 0;
    }
}
