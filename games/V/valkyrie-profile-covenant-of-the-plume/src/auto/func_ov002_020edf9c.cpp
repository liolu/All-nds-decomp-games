/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Curve {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void sample(s32 *out, s32 frame);
};

struct Player {
    u8 pad00[0x20];
    s32 frame;
};

struct Sprite {
    u8 pad00[0x1C];
    u16 hidden : 1;
    u8 pad1E[0x5C];
    u8 visible;
    u8 pad7B[0x2D];
    s32 flip;
};

struct Unit {
    u8 pad00[0x20];
    Sprite *sprite;
    u8 pad24[0x9A];
    u8 anim;
    u8 padBF[0x89];
    Unit *partner;
};

struct Scene {
    u8 pad00[8];
    Player *player;
    u8 pad0C[8];
    u8 visible[2][4];
    u16 anim[2][4];
    u16 lastAnim[2][4];
    u8 pad3C[0xD8];
    Unit *units[2][4];
};

static inline void SetVisible(Sprite *s, u8 on) {
    s->visible = on;
    if (s->visible) {
        *(u16 *) ((u8 *) s + 0x1C) &= ~1;
    } else {
        *(u16 *) ((u8 *) s + 0x1C) |= 1;
    }
}

extern "C" {
void func_ov002_020d4c40(Unit *unit, u32 anim, s32 force);

void func_ov002_020edf9c(Scene *self, s32 side, Curve *curve, s32 index) {
    s32 value;
    Unit *unit;
    if (curve == 0) {
        return;
    }
    curve->sample(&value, self->player->frame);
    s16 num  = (s16) (((value + 0x40) * 10) >> 12);
    s16 id   = num / 10;
    s16 mode = num % 10;
    if (id == 99) {
        s32 on = mode != 0 ? 1 : 0;
        if (on == self->visible[side][index]) {
            return;
        }
        unit = self->units[side][index];
        if (unit != 0) {
            SetVisible(unit->sprite, on);
            if (unit->partner != 0) {
                SetVisible(unit->partner->sprite, on);
            }
        }
        self->visible[side][index] = on;
        return;
    }
    if (value < 0) {
        unit = self->units[side][index];
        if (unit != 0) {
            unit->sprite->flip = 1;
        }
        self->anim[side][index] = -(value - 0x800) >> 12;
    } else {
        unit = self->units[side][index];
        if (unit != 0) {
            unit->sprite->flip = 0;
        }
        self->anim[side][index] = (value + 0x800) >> 12;
    }
    if (self->lastAnim[side][index] == self->anim[side][index]) {
        return;
    }
    if (self->anim[side][index] != 0) {
        unit = self->units[side][index];
        if (unit != 0) {
            u16 anim = self->anim[side][index] - 1;
            func_ov002_020d4c40(unit, anim, 1);
            unit->anim = anim;
        }
    }
    self->lastAnim[side][index] = self->anim[side][index];
}
}
