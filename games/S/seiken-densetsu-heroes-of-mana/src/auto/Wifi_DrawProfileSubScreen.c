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
void Wifi_DrawHeaderSprites(void);
s32 Wifi_IsButtonHighlighted(s32);
void Wifi_DrawSprite(s32, s32, s32, s32);
void Wifi_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
void Wifi_UploadMainOam(s32, s32);
extern Ent data_ov122_02061974[];
typedef struct {
    u8 pad0[0x26];
    u8 b26;
    u8 b27lo : 7;
    u8 b27hi : 1;
    u8 pad28[0xc];
    s32 f34;
    s32 f38;
    u32 f3c;
    u32 f40lo : 16;
    u32 f40hi : 16;
} St;
extern St data_ov122_020606c0;
extern Ent data_ov122_02061d94[];
void Wifi_DrawLinkLevelIcon(void);
void Wifi_UploadSubOam(s32, s32);
void Wifi_DrawWinLossRecord(s32, s32, s32, s32, s32);
void Wifi_DrawLoadedSpriteAnim(s32, s32, s32, s32);
s32 Wifi_MinValue(s32, s32);
void Wifi_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);

void Wifi_DrawProfileSubScreen(void) {
    s32 i;
    Ent *e;
    u32 px;
    u32 py;

    Wifi_ClearOamBuffer();
    Wifi_DrawLinkLevelIcon();
    for (i = 0, e = data_ov122_02061d94; i < 12; i++, e++) {
        GetPos(e, &px, &py);
        Wifi_PushOamEntry(px, py, GetColorParam(e), GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
    }
    Wifi_DrawWinLossRecord(0x90, 0xB0, data_ov122_020606c0.f3c >> 16, data_ov122_020606c0.f40lo, data_ov122_020606c0.f40hi);
    Wifi_DrawSprite(0x10, 0x20, 0x53, 1);
    Wifi_DrawSprite(0x10, 0x58, 0x54, 1);
    Wifi_DrawSprite(0x10, 0x70, 0x55, 1);
    Wifi_DrawSprite(0x10, 0x98, 0x56, 1);
    Wifi_DrawLoadedSpriteAnim(0x10, 0x38, data_ov122_020606c0.b26, 1);
    Wifi_DrawSpriteNumber(Wifi_MinValue(data_ov122_020606c0.f34, 999999), 0xA8, 0x58, 6, 1, 1, 1);
    if (data_ov122_020606c0.f38 != 0) {
        Wifi_DrawSpriteNumber(Wifi_MinValue(data_ov122_020606c0.f38, 999999), 0xa8, 0x70, 6, 1, 1, 1);
    } else {
        Wifi_DrawSprite(0xc6, 0x70, 0x9E, 1);
        Wifi_DrawSprite(0xd0, 0x70, 0x9E, 1);
        Wifi_DrawSprite(0xda, 0x70, 0x9E, 1);
    }
    Wifi_DrawSprite(0xe8, 0x58, 0xB, 1);
    Wifi_DrawSprite(0xe8, 0x70, 0xC, 1);
    Wifi_DrawSprite(0xA0, 0x38, data_ov122_020606c0.b27lo + 0x50, 1);
    Wifi_UploadSubOam(0, 0x400);
}
