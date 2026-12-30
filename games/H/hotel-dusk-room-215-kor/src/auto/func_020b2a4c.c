#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[3][3];
} Matrix33;

typedef struct {
    u8 pad_000[0x2FC];
    Vec3 velocity;
    u8 pad_308[0x214];
    f32 rotation[3];
} Actor;

void func_020bc9e4(Matrix33 *);
void func_020bcb04(Matrix33 *, s32, s32);
void func_020bcb20(Matrix33 *, s32, s32);
void func_020bcb3c(Matrix33 *, s32, s32);
void func_020bcecc(const Vec3 *, const Matrix33 *, Vec3 *);
void func_020bccac(const Matrix33 *, const Matrix33 *, Matrix33 *);
f64 func_020d5d38(f64);
f64 func_020d6390(f64);

void func_020b2a4c(Actor *self, f32 speed) {
    Matrix33 matrix;
    Matrix33 rotation;
    s32 cosine;
    s32 sine;

    func_020bc9e4(&matrix);
    cosine = (f32) func_020d5d38(0.0f - 3.1415927f * self->rotation[0]) > 0.0f
                 ? (f32) func_020d5d38(0.0f - 3.1415927f * self->rotation[0]) * 4096.0f + 0.5f
                 : (f32) func_020d5d38(0.0f - 3.1415927f * self->rotation[0]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d6390(0.0f - 3.1415927f * self->rotation[0]) > 0.0f
                 ? (f32) func_020d6390(0.0f - 3.1415927f * self->rotation[0]) * 4096.0f + 0.5f
                 : (f32) func_020d6390(0.0f - 3.1415927f * self->rotation[0]) * 4096.0f - 0.5f;
    func_020bcb04(&rotation, sine, cosine);
    func_020bccac(&matrix, &rotation, &matrix);
    cosine = (f32) func_020d5d38(0.0f - 3.1415927f * self->rotation[1]) > 0.0f
                 ? (f32) func_020d5d38(0.0f - 3.1415927f * self->rotation[1]) * 4096.0f + 0.5f
                 : (f32) func_020d5d38(0.0f - 3.1415927f * self->rotation[1]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d6390(0.0f - 3.1415927f * self->rotation[1]) > 0.0f
                 ? (f32) func_020d6390(0.0f - 3.1415927f * self->rotation[1]) * 4096.0f + 0.5f
                 : (f32) func_020d6390(0.0f - 3.1415927f * self->rotation[1]) * 4096.0f - 0.5f;
    func_020bcb20(&rotation, sine, cosine);
    func_020bccac(&matrix, &rotation, &matrix);
    cosine = (f32) func_020d5d38(0.0f - 3.1415927f * self->rotation[2]) > 0.0f
                 ? (f32) func_020d5d38(0.0f - 3.1415927f * self->rotation[2]) * 4096.0f + 0.5f
                 : (f32) func_020d5d38(0.0f - 3.1415927f * self->rotation[2]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d6390(0.0f - 3.1415927f * self->rotation[2]) > 0.0f
                 ? (f32) func_020d6390(0.0f - 3.1415927f * self->rotation[2]) * 4096.0f + 0.5f
                 : (f32) func_020d6390(0.0f - 3.1415927f * self->rotation[2]) * 4096.0f - 0.5f;
    func_020bcb3c(&rotation, sine, cosine);
    func_020bccac(&matrix, &rotation, &matrix);
    self->velocity.x = 0;
    self->velocity.y = 0;
    self->velocity.z = speed > 0.0f ? speed * 4096.0f + 0.5f : speed * 4096.0f - 0.5f;
    func_020bcecc(&self->velocity, &matrix, &self->velocity);
}
