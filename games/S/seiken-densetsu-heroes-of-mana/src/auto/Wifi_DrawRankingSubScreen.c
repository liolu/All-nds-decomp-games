/* compiler: 2.0/sp1p5 -flag no-opt_loop_invariants */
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

void Wifi_ClearOamBuffer(void);
void Wifi_DrawSprite(s32, s32, s32, s32);
void Wifi_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
typedef struct {
    u8 pad[0x16];
    u8 f16;
    u8 f17lo : 7;
    u8 f17hi : 1;
    u8 on : 1;
    u8 f18hi : 7;
    u8 f19;
    u8 f1a;
    u8 f1b;
    s32 f1c;
    s32 f20;
} Entry;
extern Entry data_ov122_0205ead8[6];

extern Ent data_ov122_02061d94[][12];

void Wifi_DrawLinkLevelIcon(void);
void Wifi_UploadSubOam(s32, s32);
void Wifi_DrawLoadedSpriteAnim(s32, s32, s32, s32);
void Wifi_DrawPlayTime(s32, s32, s32, s32, s32, s32);
s32 Wifi_MinValue(s32, s32);
void Wifi_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);

void Wifi_DrawRankingSubScreen(void) {
    s32 i;
    s32 j;
    s32 y;
    Entry *p;
    Ent *row;
    Ent *e;
    u32 px;
    u32 py;

    Wifi_ClearOamBuffer();
    Wifi_DrawLinkLevelIcon();
    for (j = 4; j >= 0; j--) {
        if (data_ov122_0205ead8[j].on) {
            y = 0x20 + j * 0x18;
            Wifi_DrawSprite(0x10, y, j + 0x63, 0);
            Wifi_DrawLoadedSpriteAnim(0x20, y, data_ov122_0205ead8[j].f16, 0);
            Wifi_DrawSprite(0xA8, y, data_ov122_0205ead8[j].f17lo + 0x50, 0);
            for (i = 0; i < 12; i++) {
                e = &data_ov122_02061d94[j][i];
                GetPos(e, &px, &py);
                Wifi_PushOamEntry(px, py + y - 6, GetColorParam(e), GetCharName(e), GetEffect(e), GetShape(e), 0, 0);
            }
            if (data_ov122_0205ead8[j].f18hi == 0) {
                Wifi_DrawPlayTime(0xBC, y, data_ov122_0205ead8[j].f19, data_ov122_0205ead8[j].f1a, data_ov122_0205ead8[j].f1b,
                                  0x83);
            } else if (data_ov122_0205ead8[j].f17hi) {
                Wifi_DrawSprite(0xDC, y, 0x9D, 1);
                Wifi_DrawSprite(0xE4, y, 0x9D, 1);
                Wifi_DrawSprite(0xEC, y, 0x9D, 1);
            } else {
                Wifi_DrawSpriteNumber(data_ov122_0205ead8[j].f1c, 0xC4, y, 6, 1, 1, 0x83);
            }
            Wifi_DrawSprite(0x80, y, 0x4E, 2);
        }
    }
    if (data_ov122_0205ead8[5].on) {
        if (data_ov122_0205ead8[5].f20 < 6u && data_ov122_0205ead8[5].f20 != 0) {
            Wifi_DrawSprite(0x10, 0xB0, data_ov122_0205ead8[5].f20 + 0x62, 0);
        }
        Wifi_DrawSpriteNumber(Wifi_MinValue(data_ov122_0205ead8[5].f20, 999999), 0x18, 0x98, 6, 1, 1, 1);
        Wifi_DrawSprite(0x58, 0x98, 0xC, 1);
        Wifi_DrawLoadedSpriteAnim(0x20, 0xB0, data_ov122_0205ead8[5].f16, 0);
        Wifi_DrawSprite(0xA8, 0xB0, data_ov122_0205ead8[5].f17lo + 0x50, 0);
        for (i = 0; i < 12; i++) {
            e = &data_ov122_02061d94[5][i];
            GetPos(e, &px, &py);
            Wifi_PushOamEntry(px, py + 0xAA, GetColorParam(e), GetCharName(e), GetEffect(e), GetShape(e), 0, 0);
        }
        if (data_ov122_0205ead8[5].f18hi == 0) {
            Wifi_DrawPlayTime(0xBC, 0xB0, data_ov122_0205ead8[5].f19, data_ov122_0205ead8[5].f1a, data_ov122_0205ead8[5].f1b,
                              0xF);
        } else if (data_ov122_0205ead8[5].f1c == 0) {
            Wifi_DrawSprite(0xDC, 0xB0, 0x9C, 0);
            Wifi_DrawSprite(0xE4, 0xB0, 0x9C, 0);
            Wifi_DrawSprite(0xEC, 0xB0, 0x9C, 0);
        } else {
            Wifi_DrawSpriteNumber(data_ov122_0205ead8[5].f1c, 0xC4, 0xB0, 6, 1, 0, 0xF);
        }
        Wifi_DrawSprite(0x80, 0xB0, 0x4F, 0);
    }
    Wifi_UploadSubOam(0, 0x400);
}
