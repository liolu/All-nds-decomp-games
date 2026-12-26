/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v(s32 x);
};

struct Ent {
    u8 unk_00[0x1C];
    u16 unk_1C;
    u8 unk_1E[6];
    Obj *unk_24;
    u8 unk_28[0x18];
    s32 x;
    s32 y;
    u8 unk_48[0x17];
    u8 flags;
};

struct Screen {
    u8 unk_000[4];
    u16 tiles[0x400];
    u8 unk_804[4];
    u8 dirty;
};

struct Battle {
    u8 unk_00[0x14];
    Screen *screen;
};

struct Work {
    u8 unk_000[0xA60];
    Battle *battle;
};

struct Self {
    u8 unk_00[0x18];
    s32 mode;
    u8 unk_1C[8];
    u16 state;
    u8 unk_26[7];
    u8 unk_2D;
    u8 unk_2E[6];
    s32 unk_34;
    u8 unk_38[0x148 - 0x38];
    s16 unk_148;
    s16 unk_14A;
    s16 pos;
    s16 target;
    s16 step;
    u8 unk_152[0x17C - 0x152];
    void *unk_17C;
    void *unk_180;
    Ent *unk_184;
    Ent *unk_188;
    u8 unk_18C[8];
    Ent *unk_194[2];
    u8 unk_19C[0xA59 - 0x19C];
    u8 unk_A59;
    u8 unk_A5A;
};

static inline void Ent_SetPos(Ent *ent, s16 x, s16 y) {
    ent->flags &= ~4;
    ent->x = x << 12;
    ent->y = y << 12;
}

static inline s32 Slide(Self *self) {
    s32 done = 0;
    if (self->pos > self->target) {
        self->pos -= self->step;
        if (self->pos <= self->target) {
            self->pos = self->target;
            done      = 1;
        }
    } else if (self->pos < self->target) {
        self->pos += self->step;
        if (self->pos >= self->target) {
            self->pos = self->target;
            done      = 1;
        }
    }
    return done;
}

extern "C" {
extern Work data_020bcc00;
void func_ov002_020e7758(Self *self, s32 a, s32 b, s32 c);
void func_02007120(u32 value, void *dst, u32 size);
void func_ov002_020e02d0(void *p, s16 x, s16 y);
void func_ov002_020e6394(Self *self);
void func_ov002_020e5f7c(Self *self);
void func_ov002_020e6114(Self *self, s32 a);
s32 func_ov002_020e62d8(Self *self);

static inline void Screen_Clear(Screen *screen) {
    func_02007120(0, screen->tiles, 0x800);
    screen->dirty = 1;
}

/* Slides the gauges into the screen; returns 1 when they are in place. */
s32 func_ov002_020e5324(Self *self) {
    s32 result = 0;
    s32 done;
    s32 i;

    switch (self->state) {
        case 0:
            self->pos                    = -0x40;
            self->target                 = -6;
            self->step                   = 4;
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1700;
            self->unk_148                = 0xC4;
            self->unk_14A                = 0x94;
            func_ov002_020e7758(self, 0, 0, 1);
            self->unk_A59 = 0;
            self->unk_188->unk_24->v(0x47);
            self->unk_34 = 0;
            self->mode   = 3;
            Screen_Clear(data_020bcc00.battle->screen);
            self->state = 1;
            break;
        case 1:
            done = Slide(self);
            if (self->unk_17C != 0) {
                func_ov002_020e02d0(self->unk_17C, 0x44, 0xB5 - self->pos);
            }
            if (self->unk_180 != 0) {
                func_ov002_020e02d0(self->unk_180, self->unk_148, self->unk_14A - self->pos);
            }
            if (self->unk_184 != 0) {
                Ent_SetPos(self->unk_184, 0x30, 0x94 - self->pos);
            }
            if (self->unk_188 != 0) {
                Ent_SetPos(self->unk_188, 0x30, 0x94 - self->pos);
            }
            if (self->unk_A59 != 0) {
                for (i = 0; i < 2; i++) {
                    Ent *ent = self->unk_194[i];
                    s16 x    = self->unk_A5A + 0x30;
                    s16 y    = 0x94 - self->pos;
                    Ent_SetPos(ent, x, y);
                }
            }
            if (done == 1) {
                self->state = 0x63;
            }
            break;
        case 0x63:
            result = 1;
            break;
    }
    func_ov002_020e6394(self);
    if (self->unk_A59 == 1 && self->unk_2D == 1) {
        func_ov002_020e5f7c(self);
    } else {
        func_ov002_020e6114(self, 0);
    }
    if (self->mode == 1) {
        func_ov002_020e62d8(self);
    }
    return result;
}
}
