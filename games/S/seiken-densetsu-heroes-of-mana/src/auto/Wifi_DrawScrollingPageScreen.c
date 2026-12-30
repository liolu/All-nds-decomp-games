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
typedef struct {
    u8 pad[0xd10];
    s32 xoff[0x32];
    u32 lo : 16;
    u32 idx : 8;
    u32 hi : 8;
} G604;
typedef struct {
    u32 f0;
    u32 p0 : 17;
    u32 on : 1;
    u32 p1 : 14;
    u8 pad8[0x14];
    s32 n;
} G24;
typedef struct {
    u32 lo : 16;
    u32 b : 8;
    u32 hi : 8;
} G3dc;
typedef struct {
    u8 d[8];
} E8;
extern G604 data_ov122_02061504;
extern Ent data_ov122_02061974[][12];
extern G24 data_ov122_0205ea24;
extern E8 data_ov122_02061514[];
extern u8 data_ov122_0205ea48[];
extern G3dc data_ov122_020622dc;
void MIi_CpuCopy16(const void *, void *, u32);

void Wifi_DrawScrollingPageScreen(void) {
    s32 i;
    s32 j;
    Ent *e;
    Ent *row;
    u32 px;
    u32 py;

    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    for (j = 1, row = data_ov122_02061974[0]; j < 3; j++, row += 12) {
        for (i = 0, e = row; i < 12; i++, e++) {
            GetPos(e, &px, &py);
            Wifi_PushOamEntry(data_ov122_02061504.xoff[j] + px, py, GetColorParam(e), GetCharName(e), GetEffect(e),
                              GetShape(e), 1, 0);
        }
    }
    Wifi_DrawSprite(0xD4, 0x14, Wifi_IsButtonHighlighted(0x16) + 0x29, 0);
    Wifi_DrawSprite(0x1C, 0x60, Wifi_IsButtonHighlighted(0x14) + 0x25, 1);
    Wifi_DrawSprite(0xE4, 0x60, Wifi_IsButtonHighlighted(0x15) + 0x27, 1);
    if (data_ov122_0205ea24.on) {
        MIi_CpuCopy16(data_ov122_0205ea48, &data_ov122_02061514[data_ov122_02061504.idx], data_ov122_0205ea24.n * 8);
        data_ov122_020622dc.b = data_ov122_020622dc.b + data_ov122_0205ea24.n;
    }
    Wifi_DrawSprite(0x80, 0x79, 0x48, 1);
    Wifi_UploadMainOam(0, 0x400);
}
