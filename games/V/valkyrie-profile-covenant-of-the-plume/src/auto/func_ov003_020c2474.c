/* compiler: 2.0/sp2p2 -O3,p */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0xF];
    /* 0x2C */ s32 x;
    /* 0x30 */ s32 y;
    /* 0x34 */ u8 unk_34[0x44];
    /* 0x78 */ s32 frame;
    /* 0x7C */ u8 unk_7C[7];
    /* 0x83 */ u8 playing;
} Sprite;

typedef struct {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ Sprite *sprites[3];
    /* 0x58 */ s32 x;
    /* 0x5C */ s32 y;
    /* 0x60 */ u8 unk_60[0x3C];
    /* 0x9C */ s32 angle;
    /* 0xA0 */ u8 unk_A0[0x1C];
    /* 0xBC */ u8 mode;
    /* 0xBD */ u8 unk_BD;
    /* 0xBE */ u8 kinds[3];
} Window;

extern s16 data_0208ee10[];

static inline s32 SinIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}

static inline s32 CosIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}

static inline void Sprite_SetVisible(Sprite *sprite, u8 visible) {
    sprite->visible = visible;
    sprite->dirty   = 1;
}

static inline void Sprite_SetFrame(Sprite *sprite, s32 frame) {
    sprite->frame   = frame;
    sprite->playing = 1;
}

static inline void Sprite_SetPosYX(Sprite *sprite, s32 y, s32 x) {
    sprite->x = x;
    sprite->y = y;
}

static inline s32 OrbitX(s32 x, int angle) {
    s32 c = CosIdx(angle);

    return x + c * 28;
}

static inline s32 OrbitY(s32 y, int angle) {
    s32 s = SinIdx(angle);

    return y + s * 4;
}

void func_ov003_020c2474(Window *self) {
    s32 x = self->x;
    s32 y = self->y;
    s32 i;

    for (i = 0; i < 3; i++) {
        Sprite *sprite = self->sprites[i];
        u16 angle      = ((2 - i) << 14) + (u16) self->angle;

        if (angle > 0x8000) {
            Sprite_SetVisible(sprite, 0);
        } else {
            s32 kind;
            Sprite_SetPosYX(sprite, OrbitY(y, angle), OrbitX(x, angle));
            kind = self->kinds[i];
            Sprite_SetFrame(sprite, angle == 0x4000 ? kind + 2 : kind + 1);
            Sprite_SetVisible(sprite, 1);
        }
    }
    if (self->mode == 1) {
        Sprite_SetVisible(self->sprites[0], 0);
        Sprite_SetVisible(self->sprites[2], 0);
    }
}
