/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Gm {
    s32 f0;
    s32 pad4;
    s32 f8;
    u8 pad0c[0x999];
    u8 b9a5;
    u8 pad9a6[2];
    u32 pa : 17;
    u32 b17 : 1;
    u32 pb : 2;
    u32 b20 : 1;
    u32 pc : 11;
} Gm;

typedef struct Aa {
    u8 pad[0xa6];
    s16 fa6;
} Aa;

typedef struct Ent {
    u32 w;
    u16 h;
    u16 pad;
} Ent;

typedef struct R {
    u32 f0;
    u8 pad4[0x2c];
    u16 f30;
    u16 pad32;
    u16 f34;
    u16 pad36;
    u16 f38;
    u16 f3a;
} R;

void Result_ClearOam(void);
void Result_DrawAnimSprite(s32, s32, s32, s32);
s32 Result_IsButtonActive(s32);
void Result_AddOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
void Result_AddBarSprites(s32, s32, s32);
void Result_DrawScrollbar(void);
void Result_CopyMainOam(s32, s32);
void Result_DrawStatsTable(s32, s32);
void Result_CaptureScreenToObjVram(void);
extern s32 data_ov116_020e7180;
extern Gm data_ov116_020e71a8;
extern Ent data_ov116_020e7678[];
extern Aa data_ov116_020e7aa8;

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

void Result_DrawStatsPage(void) {
    s32 i;
    s32 cnt;
    s32 j;
    s32 y;
    u32 w;
    s32 b;
    s32 ip;
    Ent *e;
    s32 a;
    s32 k;
    u32 px;
    u32 py;

    data_ov116_020e71a8.f0 = 1;
    data_ov116_020e71a8.f8 = 1;
    ((R *) 0x4000010)->f0  = 0x1ff0000 & ((-3 - (data_ov116_020e7aa8.fa6 - data_ov116_020e71a8.b9a5 * 0x18)) << 16);
    ((R *) 0x4000010)->f38 = (((R *) 0x4000010)->f38 & ~0x3f) | 0x3f;
    ((R *) 0x4000010)->f3a = (((R *) 0x4000010)->f3a & ~0x3f) | 0x3e;
    ((R *) 0x4000010)->f30 = 0xff;
    ((R *) 0x4000010)->f34 = 0x30b8;
    *(u32 *) 0x4000000     = (*(u32 *) 0x4000000 & ~0xe000) | 0x2000;
    Result_ClearOam();
    Result_DrawAnimSprite(0x80, 0x10, 0x37, 0);
    Result_DrawAnimSprite(0xe4, 0x10, Result_IsButtonActive(2) + 5, 0);
    Result_DrawAnimSprite(0x9c, 0x14, Result_IsButtonActive(0) + 1, 0);
    Result_DrawAnimSprite(0xb4, 0x14, Result_IsButtonActive(1) + 3, 0);
    Result_DrawAnimSprite(0xf4, 0x2c, Result_IsButtonActive(3) + 0xf, 1);
    Result_DrawAnimSprite(0xf4, 0xb4, Result_IsButtonActive(4) + 0x11, 1);
    i = 0;
    e = data_ov116_020e7678;
    do {
        GetPos(e, &px, &py);
        Result_AddOamEntry(px, py, 0xf, GetCharName(e), GetEffect(e), GetShape(e), 1, 0);
        i++;
        e++;
    } while (i < 6);
    if (data_ov116_020e71a8.b20) {
        Result_AddBarSprites(0, 0x10, 0);
        Result_AddBarSprites(0, 0xa0, 0x100);
    }
    j   = 0;
    cnt = data_ov116_020e71a8.b20 + 6;
    if (cnt != 0) {
        k = 0x33;
        do {
            y = data_ov116_020e7aa8.fa6 + k;
            if (Result_IsButtonActive(j + 0xa) != 0) {
                a = 0x48;
                b = 0x46;
            } else {
                a = 0x38;
                b = 0x2f;
            }
            Result_DrawAnimSprite(0x10, y + 6, data_ov116_020e71a8.b9a5 + (a + j), 1);
            if (j + data_ov116_020e71a8.b9a5 == 0) {
                Result_DrawAnimSprite(0x75, y + 6, b, ((u32) (data_ov116_020e7180 << 24) >> 24) + 1);
            } else {
                Result_DrawAnimSprite(0x75, y + 6, b + 1, ((u32) (data_ov116_020e7180 << 24) >> 24) + 1);
            }
            k += 0x18;
            j++;
        } while ((u32) j < data_ov116_020e71a8.b20 + 6);
    }
    Result_DrawScrollbar();
    Result_CopyMainOam(0, 0x400);
    if (data_ov116_020e71a8.b17) {
        data_ov116_020e71a8.b17 = 0;
        Result_DrawStatsTable(0, 8);
        Result_CaptureScreenToObjVram();
    }
}
