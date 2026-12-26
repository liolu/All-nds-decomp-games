/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Rect {
    s32 left, top, right, bottom;
};

struct Sprite {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual Rect *GetBounds();
    /* 0x04 */ u8 unk_04[0x3C];
    /* 0x40 */ s32 x;
    /* 0x44 */ s32 y;
    /* 0x48 */ u8 unk_48[0x64];
    /* 0xAC */ Sprite *target;
    /* 0xB0 */ u8 unk_B0[0x14];
    /* 0xC4 */ s32 offsetX;
    /* 0xC8 */ s32 offsetY;
    /* 0xCC */ u8 unk_CC;
    /* 0xCD */ u8 state;
};

struct Field {
    u8 unk_00[0xC0];
    Sprite *units[25];
};

struct Scene {
    u8 unk_00[0x3C];
    Field *field;
};

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 Overlaps(Rect *a, Rect *b) {
    if (a->left < b->right && b->left < a->right && a->top < b->bottom && b->top < a->bottom) {
        return 1;
    }
    return 0;
}

static inline s32 HitTarget(Sprite *unit, Rect *rect) {
    Sprite *target = unit->target;

    if (target == 0) {
        return 0;
    }
    return Overlaps(rect, target->GetBounds());
}

static inline s32 HitUnit(Sprite *unit, Rect *rect) {
    return Overlaps(rect, unit->GetBounds());
}

extern "C" {
extern Scene *data_020bd660;

void func_ov009_020c5ecc(Sprite *self) {
    s32 best      = 0x7FFFFFFF;
    Rect *rect    = self->GetBounds();
    Sprite *found = 0;
    s32 i;
    Sprite *unit;
    Scene **scene = &data_020bd660;

    for (i = 0; i < 25; i++) {
        unit = (*scene)->field->units[i];

        if (unit != 0 && unit->state != 0 && HitTarget(unit, rect)) {
            s32 dy   = self->y - (unit->y + unit->offsetY);
            s32 dx   = self->x - (unit->x + unit->offsetX);
            s32 dist = FxMul(dx, dx) + FxMul(dy, dy);

            if (dist < best) {
                found = unit;
                best  = dist;
            }
        }
    }
    if (found != 0) {
        self->target = found;
        return;
    }
    for (i = 0; i < 25; i++) {
        unit = (*scene)->field->units[i];

        if (unit != 0 && unit->state != 0 && HitUnit(unit, rect)) {
            Sprite *target = unit->target;
            s32 dy         = self->y - target->y;
            s32 dx         = self->x - target->x;
            s32 dist       = FxMul(dx, dx) + FxMul(dy, dy);

            if (dist < best) {
                found = unit;
                best  = dist;
            }
        }
    }
    if (found != 0) {
        self->target = found;
    } else {
        self->target = 0;
    }
}
}
