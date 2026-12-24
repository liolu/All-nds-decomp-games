/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Texture {
    int unk_04[8];
    u8 dirty;

    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void draw();
};

struct Sprite {
    u8 unk_00[0x20];
    Texture *texture;
    Texture *shape;
    u8 unk_28[0x18];
    int x;
    int y;
    int scaleX;
    int scaleY;
    u16 angle;
    u16 unk_52;
    u8 alpha;
    u8 unk_55[3];
    int depth;
    u8 unk_5C[3];
    u8 flipX : 1;
    u8 flipY : 1;
    int unk_60[2];
    int offsetX;
    int offsetY;
    int unk_70;
    u8 unk_74[6];
    u8 visible;
};

extern "C" {
void func_02024314(int x, int y, int z);
void func_02024410(int x, int y, int z);
void func_02024564(int sin, int cos);
extern const s16 data_0208ee10[];

static inline bool IsUnit(int scale) {
    bool unit = true;

    if (scale != 0x1000 && scale != -0x1000) {
        unit = false;
    }
    return unit;
}

static inline bool Sprite_IsUnscaled(Sprite *self) {
    bool unscaled = false;

    if (IsUnit(self->scaleX) && IsUnit(self->scaleY)) {
        unscaled = true;
    }
    return unscaled;
}

static inline bool Sprite_IsIdentity(Sprite *self) {
    bool identity = false;

    if (Sprite_IsUnscaled(self)) {
        if (self->angle == 0) {
            identity = true;
        }
    }
    return identity;
}

static inline int Sprite_GetScaleX(Sprite *self) {
    if (self->flipX && self->scaleX > 0) {
        return -self->scaleX;
    }
    return self->scaleX;
}

static inline int Sprite_GetScaleY(Sprite *self) {
    if (self->flipY && self->scaleY > 0) {
        return -self->scaleY;
    }
    return self->scaleY;
}

static inline void Sprite_Scale(int y, int x) {
    func_02024410(x, y, 0x1000);
}

static inline int Sin(u16 angle) {
    return data_0208ee10[(angle >> 4) * 2];
}

static inline int Cos(u16 angle) {
    return data_0208ee10[(angle >> 4) * 2 + 1];
}

/* Draws the sprite with its position, rotation and scale. */
void func_02067dc8(Sprite *self) {
    if (!self->visible || self->unk_70 == 0 || self->shape == 0 || self->alpha == 0) {
        return;
    }
    if (self->depth < 0 || self->depth > 0x7FFF) {
        return;
    }
    func_02024314(self->offsetX + self->x, self->offsetY + self->y, 0x1000 - self->depth);
    if (self->texture->dirty || !Sprite_IsIdentity(self)) {
        func_02024564(Sin(self->angle), Cos(self->angle));
        Sprite_Scale(Sprite_GetScaleY(self), Sprite_GetScaleX(self));
    }
    self->shape->draw();
}
}
