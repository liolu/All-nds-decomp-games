#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 f3 : 9;
    u32 v : 9;
    u32 r21 : 11;
    u32 w4;
} Row;

typedef struct {
    Row rows[201];
    u8 p648[5];
    u8 first;
    u8 pad64e[6];
    u32 c0 : 8;
    u32 more : 1;
    u32 c9 : 23;
} D1;

typedef struct {
    u8 pad[0x4e];
    s16 sy;
} D2;

void Memo_DrawAnimSprite(s32, s32, s32, s32);
void Memo_DrawNumberSprites(u32, s32, s32, s32, s32, s32, s32);
void Memo_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);

extern D1 data_ov117_020f1d7c;
extern D2 data_ov117_020f237c;
extern u8 data_ov117_020ee0f4[];
extern Ent data_ov117_020f2874[12][8];

static inline void GetPos(const Ent *oam, u32 *x, s32 *y) {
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

void Memo_DrawCharacterRows(void) {
    u32 i;
    s32 j;
    s32 y;
    s32 c;
    u32 px;
    s32 py;
    Ent *e;

    for (i = 0; i < data_ov117_020f1d7c.more + 6; i++) {
        if (data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].b1 == 0) {
            continue;
        }
        y = data_ov117_020f237c.sy + 0x30 + i * 0x18;
        if (data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].b0 != 0) {
            Memo_DrawAnimSprite(0x28, y + 10, 10, 1);
        }
        if (data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].v < 100) {
            Memo_DrawNumberSprites(data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].v, 0x24, y + 2, 2, 0, 1,
                                   data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].b2 * 10 + 0x54);
        } else {
            Memo_DrawNumberSprites(data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].v, 0x20, y + 2, 3, 0, 1,
                                   data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].b2 * 10 + 0x54);
        }
        Memo_DrawAnimSprite(0x3c, y + 2,
                            data_ov117_020ee0f4[data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].f3] +
                                data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].b2,
                            1);
        if (data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].b2 != 0) {
            c = 0xb;
        } else {
            c = 0xf;
        }
        for (j = 0; j < 6; j++) {
            e = &data_ov117_020f2874[(s32) (data_ov117_020f1d7c.first + i) % 12][j];
            GetPos(e, &px, &py);
            Memo_AddOamEntry(px + 0x48, py + y - 4, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        }
        Memo_DrawAnimSprite(0x7c, y + 2, data_ov117_020f1d7c.rows[data_ov117_020f1d7c.first + i].b2 + 0x44, 1);
    }
}
