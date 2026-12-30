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

struct Matrix33 {
    s32 m[3][3];
};

extern "C" {
void func_020bc0ec(Matrix33 *);
void func_020bc14c(Matrix33 *, s32, s32);
void func_020bc168(Matrix33 *, s32, s32);
void func_020bc184(Matrix33 *, s32, s32);
void func_020bc19c(const Vec3 *, const Matrix33 *, Vec3 *);
void func_020bc220(const Matrix33 *, const Matrix33 *, Matrix33 *);
f64 func_020d5bd0(f64);
f64 func_020d6228(f64);

void func_020b1128(Game *self, f32 speed) {
    Matrix33 matrix;
    Matrix33 rotation;
    s32 cosine;
    s32 sine;

    func_020bc0ec(&matrix);
    cosine = (f32) func_020d5bd0(0.0f - 3.1415927f * self->body2.rotation[0]) > 0.0f
                 ? (f32) func_020d5bd0(0.0f - 3.1415927f * self->body2.rotation[0]) * 4096.0f + 0.5f
                 : (f32) func_020d5bd0(0.0f - 3.1415927f * self->body2.rotation[0]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d6228(0.0f - 3.1415927f * self->body2.rotation[0]) > 0.0f
                 ? (f32) func_020d6228(0.0f - 3.1415927f * self->body2.rotation[0]) * 4096.0f + 0.5f
                 : (f32) func_020d6228(0.0f - 3.1415927f * self->body2.rotation[0]) * 4096.0f - 0.5f;
    func_020bc14c(&rotation, sine, cosine);
    func_020bc220(&matrix, &rotation, &matrix);
    cosine = (f32) func_020d5bd0(0.0f - 3.1415927f * self->body2.rotation[1]) > 0.0f
                 ? (f32) func_020d5bd0(0.0f - 3.1415927f * self->body2.rotation[1]) * 4096.0f + 0.5f
                 : (f32) func_020d5bd0(0.0f - 3.1415927f * self->body2.rotation[1]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d6228(0.0f - 3.1415927f * self->body2.rotation[1]) > 0.0f
                 ? (f32) func_020d6228(0.0f - 3.1415927f * self->body2.rotation[1]) * 4096.0f + 0.5f
                 : (f32) func_020d6228(0.0f - 3.1415927f * self->body2.rotation[1]) * 4096.0f - 0.5f;
    func_020bc168(&rotation, sine, cosine);
    func_020bc220(&matrix, &rotation, &matrix);
    cosine = (f32) func_020d5bd0(0.0f - 3.1415927f * self->body2.rotation[2]) > 0.0f
                 ? (f32) func_020d5bd0(0.0f - 3.1415927f * self->body2.rotation[2]) * 4096.0f + 0.5f
                 : (f32) func_020d5bd0(0.0f - 3.1415927f * self->body2.rotation[2]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d6228(0.0f - 3.1415927f * self->body2.rotation[2]) > 0.0f
                 ? (f32) func_020d6228(0.0f - 3.1415927f * self->body2.rotation[2]) * 4096.0f + 0.5f
                 : (f32) func_020d6228(0.0f - 3.1415927f * self->body2.rotation[2]) * 4096.0f - 0.5f;
    func_020bc184(&rotation, sine, cosine);
    func_020bc220(&matrix, &rotation, &matrix);
    self->velocity.x = 0;
    self->velocity.y = 0;
    self->velocity.z = speed > 0.0f ? speed * 4096.0f + 0.5f : speed * 4096.0f - 0.5f;
    func_020bc19c(&self->velocity, &matrix, &self->velocity);
}
}
