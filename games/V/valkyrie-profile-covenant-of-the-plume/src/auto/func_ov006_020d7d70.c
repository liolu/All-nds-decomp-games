/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sprite {
    u8 unk_00[0x1A];
    u8 dirty;           /* 0x1A */
    u8 unk_1B;
    u8 visible;         /* 0x1C */
    u8 unk_1D[0x2C - 0x1D];
    s32 x;              /* 0x2C */
    s32 y;              /* 0x30 */
    u8 unk_34[4];
    s32 posX;           /* 0x38 */
    s32 posY;           /* 0x3C */
    s32 posZ;           /* 0x40 */
    u8 unk_44[0x10];
    s32 velX;           /* 0x54 */
    s32 velY;           /* 0x58 */
    s32 velZ;           /* 0x5C */
    u8 unk_60[0xE];
    u8 moving;          /* 0x6E */
    u8 unk_6F[0xF];
    u8 frame;           /* 0x7E */
    u8 unk_7F[5];
    u8 color;           /* 0x84 */
    u8 colorOn;         /* 0x85 */
    u8 colorDirty;      /* 0x86 */
    u8 active;          /* 0x87 */
} Sprite;

typedef struct Cursor {
    u8 unk_00[0x89];
    u8 done;            /* 0x89 */
} Cursor;

typedef struct Panel {
    u8 unk_00[0x3C];
    Cursor *cursor;     /* 0x3C */
} Panel;

typedef struct Task {
    u8 unk_00[0x34];
    s32 state;          /* 0x34 */
    u8 unk_38[4];
    u8 *table;          /* 0x3C */
    Panel *panel;       /* 0x40 */
    Sprite *digits[7];  /* 0x44 */
    s32 index;          /* 0x60 */
    u8 unk_64[0xC];
    s32 timer;          /* 0x70 */
    s32 landed;         /* 0x74 */
    u8 count;           /* 0x78 */
    u8 flag;            /* 0x79 */
} Task;

extern u16 data_020b8258;

static inline void SetPos(Sprite *s, s32 x, s32 y, s32 z) {
    s->posX = x;
    s->posY = y;
    s->posZ = z;
}

static inline void SetVel(Sprite *s, s32 x, s32 y, s32 z) {
    s->velX = x;
    s->velY = y;
    s->velZ = z;
}

static inline void SetVisible(Sprite *s, u8 v) {
    s->visible = v;
    s->dirty   = 1;
}

static inline void SetColor(Sprite *s, u8 color) {
    s->color      = color;
    s->colorDirty = 1;
}

static inline void EnableColor(Sprite *s, u8 on) {
    s->colorOn    = on;
    s->colorDirty = 1;
}

void func_ov006_020d7d70(Task *self) {

    switch (self->state) {
        case 0: {
            s32 sel   = self->index;
            s32 count = self->count;
            s32 i;

            for (i = 0; i < count; i++) {
                Sprite *s = self->digits[i];

                s->frame = i == sel ? 0 : i + 1;
                SetPos(s, 0, s->y, 0);
                SetVel(s, 0xA000, 0x4000, 0x1000);
                s->moving = 1;
                s->active = 1;
            }
            self->state++;
            break;
        }
        case 1:
            if (self->landed >= self->count) {
                s32 count = self->count;
                s32 i;
                s32 sel = self->index;

                for (i = 0; i < count; i++) {
                    Sprite *s = self->digits[i];

                    if (i == 0) {
                        SetColor(s, self->table[sel + 0x34]);
                        EnableColor(s, 1);
                        s->frame = 0;
                        SetVisible(s, 1);
                    } else {
                        SetVisible(s, 0);
                    }
                }
                self->count = 1;
                self->flag  = 0;
            }
            break;
    }
}
