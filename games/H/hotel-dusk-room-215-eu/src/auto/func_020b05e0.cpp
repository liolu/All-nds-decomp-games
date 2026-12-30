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
void func_0208a778(Camera *, s32, s32, s32);
void func_0208a7c0(Camera *, s32, s32, s32, s32);
void func_0208a7d8(Camera *, s32);
void func_0208a800(Camera *, s32, f32, f32, f32);
void func_0208aa4c(Camera *, Vec3 *);
void func_0208aa68(Camera *, Vec3 *);
void func_0208aa84(Camera *, Vec3 *);
void func_0208aaa0(Camera *, Vec3 *);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_020b05e0(Game *self) {
    func_0208a778(&self->camera, 0, 0, 0);
    func_0208a7c0(&self->camera, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(&self->camera, 1);
    func_0208a800(&self->camera, 0x1E, 1.3350785f, 0.1f, 6e+01f);
    Vec3_Set(&self->eye, 0, self->unk_42C > 0.0f ? self->unk_42C * 4096.0f + 0.5f : self->unk_42C * 4096.0f - 0.5f,
             self->unk_430 > 0.0f ? self->unk_430 * 4096.0f + 0.5f : self->unk_430 * 4096.0f - 0.5f);
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->unk_2C0, 0, 0, 0);
    Vec3_Set(&self->forward, -0x1000, 0, 0);
    func_0208aa68(&self->camera, &self->eye);
    func_0208aa84(&self->camera, &self->forward);
    func_0208aa4c(&self->camera, &self->up);
    func_0208aaa0(&self->camera, &self->unk_2C0);
}
}
