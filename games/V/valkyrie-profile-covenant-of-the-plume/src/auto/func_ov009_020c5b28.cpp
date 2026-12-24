/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

struct Vec3 {
    s32 x, y, z;
};

struct Vec4 {
    s32 x, y, z, w;
};

struct Camera;

struct Scene {
    int unk_00;
    Camera *camera;
};

struct Sprite {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void updateMotion();
    virtual void updateFrame();

    u8 unk_04[0x3C];
    s32 x;        // 0x40
    s32 y;        // 0x44
    s32 scaleX;   // 0x48
    s32 scaleY;   // 0x4C
    int unk_50[2];
    s32 depth;    // 0x58
    u8 unk_5C[3];
    u8 clean;     // 0x5F
    u8 unk_60[0x30];
    Vec3 target;  // 0x90
    s32 offsetX;  // 0x9C
    s32 offsetY;  // 0xA0
    s32 offsetZ;  // 0xA4
    u16 flags;    // 0xA8
    u8 placed : 1; // 0xAA
    u8 unk_AB[5];
    u8 blinking : 1; // 0xB0
};

extern Scene *data_020b8ba0;
void func_0205ba78(Camera *camera, Vec4 *point, s32 *depth);
int func_0205bae8(Camera *camera, Vec3 *point);
void func_02058abc(Sprite *self, int frames);
void func_ov009_020c5ecc(Sprite *self);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Sprite_SetPos(Sprite *self, s32 x, s32 y) {
    self->clean &= ~4;
    self->x = x;
    self->y = y;
}

static inline void Sprite_SetScale(Sprite *self, s32 x, s32 y) {
    self->clean &= ~4;
    self->scaleX = x;
    self->scaleY = y;
}

/* Puts the sprite on the projection of its 3D target. */
static inline int Sprite_Place(Sprite *self) {
    Camera *camera = data_020b8ba0->camera;

    if (camera == 0) {
        return 0;
    }
    Vec4 point;
    s32 depth;
    point.x = self->target.x;
    point.y = self->target.y;
    point.z = self->target.z;
    point.w = 0x1000;
    func_0205ba78(camera, &point, &depth);
    Sprite_SetPos(self, point.x + self->offsetX, point.y + self->offsetY);
    self->depth = depth + self->offsetZ;
    if (self->flags & 1) {
        s32 scale = FxMul(func_0205bae8(camera, &self->target), 0xAA);
        Sprite_SetScale(self, scale, scale);
    }
    self->placed = 1;
    return 1;
}

void func_ov009_020c5b28(Sprite *self, int frames) {
    if (self->blinking) {
        func_ov009_020c5ecc(self);
    }
    if (!self->placed) {
        Sprite_Place(self);
    }
    self->updateMotion();
    self->updateFrame();
    func_02058abc(self, frames);
}
}
