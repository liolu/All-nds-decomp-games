#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Matrix {
    s32 m[4][4];
};

struct Camera {
    u8 pad_00[0x18C];
};

struct Archive {
    u8 pad_00[0x110];
};

struct Body {
    Vec3 position;
    Vec3 unk_0C;
    f32 rotation[3];
    u8 enabled;
    s32 unk_28;
    s32 unk_2C;
};

struct Image {
    s32 unk_00[8];
};

struct Game {
    u8 pad_000[0xC];
    u8 fader[0x29C];
    s16 step;
    s16 state;
    s16 scene;
    s16 pad_2AE;
    s32 timer;
    Vec3 eye;
    Vec3 unk_2C0;
    u8 pad_2CC[0xC];
    Vec3 forward;
    Vec3 up;
    Vec3 velocity;
    Vec3 velocity2;
    Archive archive;
    u8 pad_418[0xC];
    u8 unk_424;
    u8 pad_425[3];
    f32 unk_428;
    f32 unk_42C;
    f32 unk_430;
    f32 scale;
    f32 scale2;
    f32 scale3;
    f32 unk_440;
    s32 projection[12];
    Body body0;
    Body body1;
    Body body2;
    Body body3;
    Image image;
    Camera camera;
    s16 pad_6E0[2];
    s16 alpha;
};

extern "C" {
f32 func_020261e4(void *, s32);
f32 func_02026208(void *, s32);
void func_02089f74(Camera *, Vec3 *);
void func_020c37e8(void *, s32, u32);
void func_020c38a4(const void *, void *, u32);
void func_020ce2a4(void *, const void *, u32);

s32 func_020affd8(Game *self) {
    f32 top;
    f32 left;
    f32 bottom;
    f32 right;

    self->unk_428 = 0.0f;
    self->unk_42C = 0.0f;
    self->unk_430 = 0.0f;
    self->eye.x   = 0;
    self->eye.y   = 0;
    self->eye.z   = 0x6000;
    func_02089f74(&self->camera, &self->eye);
    self->body0.position.x  = 0;
    self->body0.position.y  = 0;
    self->body0.position.z  = -0x1E000;
    self->body0.unk_0C.x    = 0;
    self->body0.unk_0C.y    = 0;
    self->body0.unk_0C.z    = 0;
    self->body0.rotation[2] = 0.0f;
    self->body0.enabled     = 1;
    func_020c37e8(&self->body1, 0, sizeof(Body));
    self->body0.position.z  = -0x1E000;
    self->body1.enabled     = 1;
    self->body2.position.x  = 0;
    self->body2.position.y  = 0;
    self->body2.position.z  = 0;
    self->body2.unk_0C.x    = 0;
    self->body2.unk_0C.y    = 0;
    self->body2.unk_0C.z    = 0;
    self->body2.rotation[1] = 0;
    self->body2.rotation[2] = 0;
    self->body2.enabled     = 1;
    func_020c38a4(&self->body2, &self->body3, sizeof(Body));
    self->body3.position.z = 0x3C000;
    top                    = func_020261e4(self->fader, 0);
    left                   = func_02026208(self->fader, 0);
    bottom                 = func_020261e4(self->fader, 0xC0);
    right                  = func_02026208(self->fader, 0x100);
    Vec3 quad[4]           = {0};
    quad[0].x              = top > 0.0f ? top * 4096.0f + 0.5f : top * 4096.0f - 0.5f;
    quad[0].y              = right > 0.0f ? right * 4096.0f + 0.5f : right * 4096.0f - 0.5f;
    quad[1].x              = bottom > 0.0f ? bottom * 4096.0f + 0.5f : bottom * 4096.0f - 0.5f;
    quad[1].y              = right > 0.0f ? right * 4096.0f + 0.5f : right * 4096.0f - 0.5f;
    quad[2].x              = bottom > 0.0f ? bottom * 4096.0f + 0.5f : bottom * 4096.0f - 0.5f;
    quad[2].y              = left > 0.0f ? left * 4096.0f + 0.5f : left * 4096.0f - 0.5f;
    quad[3].x              = top > 0.0f ? top * 4096.0f + 0.5f : top * 4096.0f - 0.5f;
    quad[3].y              = left > 0.0f ? left * 4096.0f + 0.5f : left * 4096.0f - 0.5f;
    func_020ce2a4(self->projection, quad, sizeof(quad));
    self->velocity.x = 0;
    self->velocity.y = 0;
    self->velocity.z = 0x333;
    return 1;
}
}
