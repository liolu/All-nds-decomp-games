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
    u8 pad[0x504];
    s32 x510;
    u32 p0 : 8;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 r10 : 22;
} D1;

typedef struct {
    u32 w0;
    u32 p4 : 24;
    u32 hi : 8;
    u32 c0 : 8;
    u32 c8 : 8;
    u32 c16 : 8;
    u32 p24 : 3;
    u32 b27 : 1;
    u32 r28 : 4;
    u32 wc;
} Card;

void SaveSelect_ResetOamBuffer(void);
s32 SaveSelect_IsButtonPressed(s32);
void SaveSelect_DrawAnimCell(s32, s32, s32, s32);
void SaveSelect_DrawPlayTime(s32, s32, s32, s32, s32);
void SaveSelect_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);
void SaveSelect_TransferMainOam(s32, s32);
void SaveSelect_DrawMessage(s32, s32, s32, s32, s32, s32);
void SaveSelect_DrawScenarioNameBg(s32, s32, s32, s32, s32, s32);

extern D1 data_ov114_020e11e8;
extern s32 data_ov114_020e11ac[];
extern Card data_ov114_020e11b8[];
extern Ent data_ov114_020e1678[];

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

void SaveSelect_DrawSlotList(void) {
    s32 i;
    s32 j;
    Ent *e;
    u32 px;
    s32 py;

    data_ov114_020e11e8.w0 = 1;
    data_ov114_020e11e8.w8 = 1;
    SaveSelect_ResetOamBuffer();
    SaveSelect_DrawAnimCell(0xd3, 0x14, SaveSelect_IsButtonPressed(3) + 0x19, 0);
    if (data_ov114_020e11e8.b8 == 0) {
        SaveSelect_DrawAnimCell(0xf0, 0x10, 0x1b, 0);
    }
    if (data_ov114_020e11ac[0] != -1) {
        SaveSelect_DrawAnimCell(0x98, 0x48, SaveSelect_IsButtonPressed(6) + 0xb, 1);
        SaveSelect_DrawAnimCell(0xd8, 0x48, SaveSelect_IsButtonPressed(9) + 0xd, 1);
    }
    if (data_ov114_020e11ac[1] != -1) {
        SaveSelect_DrawAnimCell(0x98, 0x78, SaveSelect_IsButtonPressed(7) + 0xb, 1);
        SaveSelect_DrawAnimCell(0xd8, 0x78, SaveSelect_IsButtonPressed(10) + 0xd, 1);
    }
    if (data_ov114_020e11ac[2] != -1) {
        SaveSelect_DrawAnimCell(0x98, 0xa8, SaveSelect_IsButtonPressed(8) + 0xb, 1);
        SaveSelect_DrawAnimCell(0xd8, 0xa8, SaveSelect_IsButtonPressed(11) + 0xd, 1);
    }
    for (i = 0; i < 3; i++) {
        if (data_ov114_020e11ac[i] != -1) {
            SaveSelect_DrawPlayTime(0x38, i * 0x30 + 0x40, data_ov114_020e11b8[i].c0, data_ov114_020e11b8[i].c8,
                                    data_ov114_020e11b8[i].c16);
            if (data_ov114_020e11b8[i].b27 != 0) {
                SaveSelect_DrawAnimCell(0xc4, i * 0x30 + 0x36, 0x32, 1);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (data_ov114_020e11ac[i] == -1) {
            for (j = 0; j < 16; j++) {
                e = &data_ov114_020e1678[j];
                GetPos(e, &px, &py);
                SaveSelect_PushOam(data_ov114_020e11e8.x510 + px, py + i * 0x30 + 0x3c, GetPltt(e), GetCharName(e),
                                   GetEffect(e), GetShape(e), 1, 0);
            }
        }
    }
    SaveSelect_TransferMainOam(0, 0x400);
    if (data_ov114_020e11e8.b9 != 0) {
        data_ov114_020e11e8.b9 = 0;
        SaveSelect_DrawMessage(1, 2, 4, 0, 0, 0x1c);
        for (i = 0; i < 3; i++) {
            if (data_ov114_020e11ac[i] != -1) {
                SaveSelect_DrawScenarioNameBg(2, i * 6 + 6, data_ov114_020e11b8[i].hi, 0, 0, 0x1c);
                SaveSelect_DrawMessage(2, i * 6 + 8, 6, 0, 0, 0x1c);
            }
        }
    }
}
