/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Spr {
    u32 a0;
    u16 a1;
    u16 a2;
} Spr;

typedef struct Sub {
    u8 f00[0x10];
    Spr spr[8];
    u32 unk_50 : 2;
    u32 b2 : 1;
    u32 unk_53 : 1;
    u32 b4 : 1;
    u32 unk_55 : 12;
    u32 b17 : 1;
    u32 pad5_18 : 14;
    u8 unk_54[8];
    s32 x;
    u8 unk_60[8];
    s16 off;
    s16 unk_6a;
} Sub;

typedef struct Ent {
    u32 unk_0;
    u32 unk_4;
    u32 pad8_0 : 3;
    u32 b3 : 1;
    u32 pad8_4 : 2;
    u32 b6 : 1;
    u32 pad8_7 : 25;
    u8 unk_c[0x10];
    Sub sub[2];
    u8 unk_f4[0x118 - 0xF4];
} Ent;

typedef struct Ctl {
    u8 pad[0x34];
    u32 pad34_0 : 13;
    u32 b13 : 1;
    u32 b14 : 1;
    u32 pad34_15 : 17;
} Ctl;

typedef struct Pos {
    u8 pad[0x14];
    s32 x;
    s32 y;
} Pos;

extern s32 data_ov119_020ec69c[];
extern s32 data_ov119_020ec6ac[];
extern Pos data_ov119_020ecb00[2][2];
extern Ent data_ov119_020ecc48[2];
extern Ctl data_ov119_020ece78;

void Event_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
s32 Event_DrawAnimSprite(s32, s32, s32, s32, s32, s32);
void Event_DrawPortrait(void *, s32, s32, s32);

static inline void GetPos(const Spr *oam, u32 *x, u32 *y) {
    *x = (oam->a0 & 0x01ff0000) >> 16;
    *y = oam->a0 & 0x000000ff;
}
static inline s32 GetEffect(const Spr *oam) {
    s32 effect;
    effect = oam->a0 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->a0 & 0x30000000);
}
static inline s32 GetShape(const Spr *oam) {
    return oam->a0 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Spr *oam) {
    return oam->a1 & 0x03ff;
}

typedef enum {
    FLIP_NONE,
    FLIP_H
} Flip;

void Event_DrawSpeakerSprites(int idx) {
    int i;
    s32 dx;
    s32 flip;
    Spr *spr;
    int k;
    u32 off;
    Ent *e;
    u32 x;
    u32 y;

    if (data_ov119_020ecc48[idx].b3) {
        if (!data_ov119_020ecc48[idx].b6) {
            Event_DrawAnimSprite(0xE8, 0x38, 1, 0, *(s32 *) 0x027FFC3C, 0);
        } else if (data_ov119_020ece78.b13) {
            Event_DrawAnimSprite(0xF0, 0xB8, 8, 0, *(s32 *) 0x027FFC3C, 0);
        }
    } else if (data_ov119_020ece78.b14 && data_ov119_020ece78.b13 && idx == 0) {
        Event_DrawAnimSprite(0xF0, 0xB8, 8, 0, *(s32 *) 0x027FFC3C, 0);
    }

    e = &data_ov119_020ecc48[(u32) idx];
    for (i = 0; i < 2; i++) {
        flip = e->sub[i].b17 == 0 ? FLIP_NONE : FLIP_H;
        if (e->sub[i].x < 0) {
            e->sub[i].x += 0x10;
        }
        if (i == 1) {
            dx = -e->sub[i].x;
        } else {
            dx = e->sub[i].x;
        }
        if (e->sub[i].b4 == 1) {
            off = -e->sub[i].off;
            for (k = 0; k < 8; k++) {
                spr = &e->sub[i].spr[k];
                GetPos(spr, &x, &y);
                Event_AddOamEntry(dx + (data_ov119_020ec69c[i * 2] + x - off), y + data_ov119_020ec69c[i * 2 + 1], 0xF,
                                  GetCharName(spr), GetEffect(spr), GetShape(spr), 0, flip);
            }
            Event_DrawAnimSprite(dx + data_ov119_020ec6ac[i * 2], data_ov119_020ec6ac[i * 2 + 1], i + 2, 0, 0, flip);
        }
        if (e->sub[i].b2 == 1) {
            Event_DrawPortrait(&e->sub[i], dx + data_ov119_020ecb00[idx][i].x, data_ov119_020ecb00[idx][i].y, flip);
        }
    }
}
