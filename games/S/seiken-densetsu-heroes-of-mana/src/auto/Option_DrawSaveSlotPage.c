#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
    u16 h6;
} Ent;

typedef struct {
    u32 w0;
    u32 w4;
    u32 w8;
    u8 pad[0x844];
    s32 x850;
    s32 x;
    u32 p858 : 8;
    u32 mode : 8;
    u32 r858 : 16;
    u32 p0 : 16;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 p18 : 3;
    u32 b21 : 1;
    u32 m : 2;
    u32 r24 : 8;
} D1;

typedef struct {
    u32 w0;
    u32 w4;
    u32 c0 : 8;
    u32 c8 : 8;
    u32 c16 : 8;
    u32 p24 : 3;
    u32 b27 : 1;
    u32 r28 : 4;
    u32 wc;
} Card;

void Option_ResetOamBuffer(void);
void Option_DrawPageHeader(void);
void Option_DrawAnimCell(s32, s32, s32, s32);
u32 Option_IsButtonPressed(u32);
void Option_DrawPlayTime(s32, s32, s32, s32, s32);
void Option_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);
void Option_TransferMainOam(s32, s32);
void Option_DrawSaveSlotTexts(s32);

extern D1 data_ov115_020e4220;
extern s32 data_ov115_020e4aa4[];
extern Card data_ov115_020e4ac4[];
extern Ent data_ov115_020e46b0[];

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
static inline s32 GetPltt(const Ent *oam) {
    return (oam->h4 & 0xf000) >> 12;
}

void Option_DrawSaveSlotPage(void) {
    s32 i;
    s32 j;
    Ent *e;
    u32 px;
    s32 py;

    data_ov115_020e4220.w8 = 1;
    Option_ResetOamBuffer();
    Option_DrawPageHeader();
    if (data_ov115_020e4220.b16 == 0) {
        Option_DrawAnimCell(0xf0, 0x10, 0x11, 0);
    }
    if (data_ov115_020e4aa4[0] != -1) {
        Option_DrawAnimCell(0x98, 0x48, Option_IsButtonPressed(6) + 1, 1);
    }
    if (data_ov115_020e4aa4[1] != -1) {
        Option_DrawAnimCell(0x98, 0x78, Option_IsButtonPressed(7) + 1, 1);
    }
    if (data_ov115_020e4aa4[2] != -1) {
        Option_DrawAnimCell(0x98, 0xa8, Option_IsButtonPressed(8) + 1, 1);
    }
    Option_DrawAnimCell(0xd8, 0x48, Option_IsButtonPressed(9) + 3, 1);
    Option_DrawAnimCell(0xd8, 0x78, Option_IsButtonPressed(10) + 3, 1);
    Option_DrawAnimCell(0xd8, 0xa8, Option_IsButtonPressed(11) + 3, 1);
    if (data_ov115_020e4220.mode == 0x20) {
        if (data_ov115_020e4220.b21 != 0) {
            Option_DrawAnimCell(0x80, 0x83, 0x51, 0);
        } else {
            Option_DrawAnimCell(0x50, 0x78, Option_IsButtonPressed(0x29) + 0x28, 0);
            Option_DrawAnimCell(0xb0, 0x78, Option_IsButtonPressed(0x2a) + 0x2a, 0);
        }
    }
    for (i = 0; i < 3; i++) {
        if (data_ov115_020e4aa4[i] != -1) {
            Option_DrawPlayTime(0x38, i * 0x30 + 0x40, data_ov115_020e4ac4[i].c0, data_ov115_020e4ac4[i].c8,
                                data_ov115_020e4ac4[i].c16);
            if (data_ov115_020e4ac4[i].b27 != 0) {
                Option_DrawAnimCell(0xc4, i * 0x30 + 0x36, 0x52, 1);
            }
        } else {
            for (j = 0; j < 16; j++) {
                e = &data_ov115_020e46b0[j];
                GetPos(e, &px, &py);
                Option_PushOam(data_ov115_020e4220.x850 + px, py + i * 0x30 + 0x3c, GetPltt(e), GetCharName(e), GetEffect(e),
                               GetShape(e), 1, 0);
            }
        }
    }
    Option_TransferMainOam(0, 0x400);
    if (data_ov115_020e4220.b17 != 0) {
        data_ov115_020e4220.b17 = 0;
        Option_DrawSaveSlotTexts(0);
    }
}
