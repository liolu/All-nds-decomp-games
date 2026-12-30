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
    u32 sel : 1;
    u32 b2 : 1;
    u32 idx : 8;
    u32 rest : 21;
    u32 f4;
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
} G020;
typedef struct {
    u8 pad[0x8e];
    s16 y;
} G720;
extern G020 data_ov122_0205ff20;
extern G720 data_ov122_02060620;
extern Ent data_ov122_02060408[];
extern Ent data_ov122_0205ff88[][12];
extern Ent data_ov122_020601c8[][12];
extern s32 data_ov122_0205c4a4[];
extern s32 data_ov122_0205c4f4[];
void Wifi_PushOamEntryClippedY(s32, s32, s32, s32, s32, s32, s32, s32);
void Wifi_DrawSpriteClipped(s32, s32, s32, s32);
void Wifi_DrawSprite(s32, s32, s32, s32);

void Wifi_DrawList3Items(void) {
    s32 i;
    s32 j;
    u32 y;
    s32 c;
    Ent *e;
    u32 px;
    u32 py;

    for (i = 0; i < data_ov122_0205ff20.s.more + 2; i++) {
        if (data_ov122_0205ff20.ent[data_ov122_0205ff20.s.base + i].act) {
            y = data_ov122_02060620.y + 0x30 + i * 0x48;
            if (data_ov122_0205ff20.ent[data_ov122_0205ff20.s.base + i].sel) {
                c = 0xC;
            } else {
                c = 0xF;
            }
            for (j = 0; j < 12; j++) {
                e = &data_ov122_02060408[j];
                GetPos(e, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x30, py + y + 0x12, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
            }
            for (j = 0; j < 12; j++) {
                e = &data_ov122_0205ff88[(data_ov122_0205ff20.s.base + i) % 6][j];
                GetPos(e, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x10, py + y - 6, 0xF, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
            }
            if (data_ov122_0205ff20.ent[data_ov122_0205ff20.s.base + i].b2) {
                c = 0xC;
            } else {
                c = 0xF;
            }
            for (j = 0; j < 12; j++) {
                e = &data_ov122_020601c8[(data_ov122_0205ff20.s.base + i) % 6][j];
                GetPos(e, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x30, py + y + 0x2A, c, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
            }
            Wifi_DrawSpriteClipped(0x20, y + 0x18, data_ov122_0205ff20.ent[data_ov122_0205ff20.s.base + i].sel + 0x57, 1);
            if (data_ov122_0205ff20.ent[data_ov122_0205ff20.s.base + i].b2) {
                Wifi_DrawSprite(0x20, y + 0x30,
                                data_ov122_0205c4a4[data_ov122_0205ff20.ent[data_ov122_0205ff20.s.base + i].idx], 1);
            } else {
                Wifi_DrawSprite(0x20, y + 0x30,
                                data_ov122_0205c4f4[data_ov122_0205ff20.ent[data_ov122_0205ff20.s.base + i].idx], 1);
            }
            Wifi_DrawSpriteClipped(0x74, y, 0x4B, 1);
            Wifi_DrawSpriteClipped(0x7C, y + 0x18, data_ov122_0205ff20.ent[data_ov122_0205ff20.s.base + i].sel + 0x4C, 1);
            Wifi_DrawSpriteClipped(0x7C, (s32) y + 0x30, data_ov122_0205ff20.ent[data_ov122_0205ff20.s.base + i].b2 + 0x4C, 1);
        }
    }
}
