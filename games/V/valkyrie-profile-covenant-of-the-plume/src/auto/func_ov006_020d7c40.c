/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sprite {
    u8 unk_00[0x1A];
    u8 dirty;           /* 0x1A */
    u8 unk_1B;
    u8 visible;         /* 0x1C */
    u8 unk_1D[0x2C - 0x1D];
    s32 x;              /* 0x2C */
    u8 unk_30[8];
    s32 posX;           /* 0x38 */
    s32 posY;           /* 0x3C */
    s32 posZ;           /* 0x40 */
    u8 unk_44[0x10];
    s32 velX;           /* 0x54 */
    s32 velY;           /* 0x58 */
    s32 velZ;           /* 0x5C */
    u8 unk_60[0xE];
    u8 moving;          /* 0x6E */
    u8 unk_6F[0x87 - 0x6F];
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
    u8 unk_38[8];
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

void func_ov006_020d7c40(Task *self) {
    s32 i;

    switch (self->state) {
        case 0:
            self->state++;
        case 1:
            self->timer -= data_020b8258;
            if (self->timer <= 0) {
                s32 n = self->index;

                if (n < self->count) {
                    Sprite *s = self->digits[n];

                    SetPos(s, s->x, 0xC0000, 0);
                    SetVel(s, 0x8000, 0x2000, 0x8000);
                    s->moving = 1;
                    s->active = 1;
                } else {
                    self->panel->cursor->done = 1;
                }
                if (n + 1 <= self->count) {
                    self->timer = 2;
                } else {
                    self->state++;
                }
                self->index = n + 1;
            }
            break;
        case 2:
            if (self->landed >= self->count && self->panel->cursor->done == 0) {
                for (i = 0; i < 7; i++) {
                    SetVisible(self->digits[i], 0);
                }
                self->flag = 0;
            }
            break;
    }
}
