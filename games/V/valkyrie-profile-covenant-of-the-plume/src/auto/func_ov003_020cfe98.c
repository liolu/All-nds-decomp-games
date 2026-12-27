/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sprite {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 x;
    /* 0x44 */ s32 y;
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ u8 alpha;
    /* 0x55 */ u8 unk_55[0xA];
    /* 0x5F */ u8 flipX : 1;
    u8 flipY : 1;
    u8 unk_5F_2 : 1;
    /* 0x60 */ u8 unk_60[0x14];
    /* 0x74 */ s16 frame;
    /* 0x76 */ s16 unk_76;
    /* 0x78 */ u8 unk_78;
} Sprite;

typedef struct SpriteInfo {
    u8 x;
    u8 y;
    u8 depth;
    u8 frame;
} SpriteInfo;

typedef struct Vec2 {
    s32 x;
    s32 y;
} Vec2;

typedef struct Part {
    /* 0x00 */ Vec2 pos;
    /* 0x08 */ s32 z;
    /* 0x0C */ u8 unk_0C[0x28];
    /* 0x34 */ s32 alpha;
    /* 0x38 */ u8 unk_38[0xC];
} Part;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ Sprite *sprites[4];
    /* 0x30 */ Part parts[2];
    /* 0xB8 */ u8 kind;
    /* 0xB9 */ u8 dirty;
} Window;

extern const u8 data_ov003_020d79bc[][2];
extern const SpriteInfo data_ov003_020d79ac[4];
void func_02067f80(Part *part);
void func_020681e8(Part *part);

static inline void Sprite_SetFrame(Sprite *sprite, s16 frame) {
    sprite->frame  = frame;
    sprite->unk_78 = 1;
}

static inline void Sprite_SetPos(Sprite *sprite, s32 x, s32 y) {
    sprite->unk_5F_2 = 0;
    sprite->x        = x;
    sprite->y        = y;
}

static inline void Sprite_SetAlpha(Sprite *sprite, u8 alpha) {
    sprite->alpha = alpha;
}

void func_ov003_020cfe98(Window *self) {
    int i;

    if (self->dirty) {
        const u8 *frames = data_ov003_020d79bc[self->kind];

        Sprite_SetFrame(self->sprites[1], frames[0]);
        Sprite_SetFrame(self->sprites[2], frames[1]);
        self->dirty = 0;
    }
    for (i = 0; i < 2; i++) {
        Part *part = &self->parts[i];
        s32 x;
        s32 y;
        u8 alpha;
        int last;
        const SpriteInfo *info;
        int j;

        func_02067f80(part);
        func_020681e8(part);
        x     = part->pos.x;
        y     = part->pos.y;
        alpha = (part->alpha * 31) >> 12;
        if (i == 0) {
            j    = 0;
            last = 2;
        } else {
            j    = 3;
            last = 3;
        }
        for (info = &data_ov003_020d79ac[j]; j <= last; j++, info++) {
            Sprite *sprite = self->sprites[j];

            Sprite_SetPos(sprite, x + (info->x << 12), y + (info->y << 12));
            Sprite_SetAlpha(sprite, alpha);
        }
    }
}
