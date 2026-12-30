#include "m2c.h"

typedef struct {
    u32 w;
    u16 h;
    u16 pad;
} Ent;

static inline void GetPos(const Ent *oam, u32 *x, u32 *y) {
    *x = (oam->w & 0x01ff0000) >> 16;
    *y = oam->w & 0x000000ff;
}
static inline s32 GetEffect(const Ent *oam) {
    s32 effect;
    effect = oam->w & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->w & 0x30000000);
}
static inline s32 GetShape(const Ent *oam) {
    return oam->w & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const Ent *oam) {
    return oam->h & 0x03ff;
}
static inline s32 GetColorParam(const Ent *oam) {
    return (oam->h & 0xf000) >> 12;
}

typedef struct {
    u32 act : 1;
    u32 p1 : 2;
    u32 idx : 8;
    u32 r : 21;
    u16 k : 5;
    u16 r2 : 11;
    u16 pad;
} Slot;
typedef union {
    Slot ent[1];
    struct {
        u8 pad[0x78d];
        u8 base;
        u8 pad2[6];
        u32 p : 8;
        u32 more : 1;
        u32 r : 23;
    } s;
} G0e0;
typedef struct {
    u8 pad[0x8e];
    s16 y;
} G7e0;
typedef struct {
    s32 a;
    s32 b;
    u8 c0;
    u8 c1;
    u8 c2;
    u8 pad0b;
    s32 d;
    s32 e;
    u16 f;
    u16 pad16;
    u16 pad18;
    u16 g;
    u8 pad1c[4];
} Rec;
typedef struct {
    u8 pad[0xd8];
    Rec rec[1];
} G7c0;
extern G0e0 data_ov122_020630e0;
extern G7e0 data_ov122_020637e0;
extern G7c0 data_ov122_020647c0;
extern Ent data_ov122_02063148[][12];
extern Ent data_ov122_020635c8[];
extern Ent data_ov122_02063388[][12];
extern Ent data_ov122_02063628[][12];
extern s32 data_ov122_020605dc[];
void Wifi_PushOamEntryClippedY(s32, s32, s32, s32, s32, s32, s32, s32);
void Wifi_DrawSpriteClipped(s32, s32, s32, s32);
s32 Wifi_MinValue(s32, s32);
void Wifi_DrawSpriteNumberClipped(s32, s32, s32, s32, s32, s32, s32);
void Wifi_DrawPlayTimeClipped(s32, s32, s32, s32, s32, s32, s32);

void Wifi_DrawRankingEntries(void) {
    s32 i;
    s32 j;
    u32 y;
    u16 k;
    Slot *s;
    Ent *e;
    u32 px;
    u32 py;

    for (i = 0; i < data_ov122_020630e0.s.more + 1; i++) {
        s = &data_ov122_020630e0.ent[data_ov122_020630e0.s.base + i];
        if (s->act) {
            k = s->k;
            y = data_ov122_020637e0.y + i * 0xA8;
            for (j = 0; j < 12; j++) {
                e = &data_ov122_02063148[(data_ov122_020630e0.s.base + i) % 3][j];
                GetPos(e, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x10, py + y + 0x2A, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
            }
            Wifi_DrawSpriteClipped(0x10, y + 0x48, 0x57, 1);
            for (j = 0; j < 12; j++) {
                e = &data_ov122_020635c8[j];
                GetPos(e, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x28, py + y + 0x42, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
            }
            Wifi_DrawSpriteClipped(0x30, y + 0x60, 0xB, 1);
            Wifi_DrawSpriteClipped(0x98, y + 0x60, 0xC, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(data_ov122_020647c0.rec[k].a, 999), 0x12, y + 0x60, 3, 1, 1, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(data_ov122_020647c0.rec[k].b, 999999), 0x58, y + 0x60, 6, 1, 1, 1);
            Wifi_DrawPlayTimeClipped(0xA9, y + 0x60, data_ov122_020647c0.rec[k].c0, data_ov122_020647c0.rec[k].c1,
                                     data_ov122_020647c0.rec[k].c2, 0xF, 1);
            Wifi_DrawSpriteClipped(0x10, y + 0x98,
                                   data_ov122_020605dc[data_ov122_020630e0.ent[data_ov122_020630e0.s.base + i].idx], 1);
            for (j = 0; j < 12; j++) {
                e = &data_ov122_02063388[(data_ov122_020630e0.s.base + i) % 3][j];
                GetPos(e, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x28, py + y + 0x92, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
            }
            Wifi_DrawSpriteClipped(0x30, y + 0xB0, 0xB, 1);
            Wifi_DrawSpriteClipped(0x98, y + 0xB0, 0xC, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(data_ov122_020647c0.rec[k].d, 999), 0x12, y + 0xB0, 3, 1, 1, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(data_ov122_020647c0.rec[k].e, 999999), 0x58, y + 0xB0, 6, 1, 1, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(data_ov122_020647c0.rec[k].f, 9999), 0xBA, y + 0xB0, 4, 1, 1, 1);
            Wifi_DrawSpriteClipped(0x70, y + 0x78, 0x59, 1);
            Wifi_DrawSpriteClipped(0x58, y + 0x78, 0xB, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(data_ov122_020647c0.rec[k].g, 999), 0x3A, y + 0x78, 3, 1, 1, 1);
            for (j = 0; j < 12; j++) {
                e = &data_ov122_02063628[(data_ov122_020630e0.s.base + i) % 3][j];
                GetPos(e, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x80, py + y + 0x72, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
            }
            Wifi_DrawSpriteClipped(0x80, y + 0x60, 0x4A, 1);
            Wifi_DrawSpriteClipped(0x80, y + 0x60, 0x8F, 1);
        }
    }
}
