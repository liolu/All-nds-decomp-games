#include "m2c.h"

extern "C" {

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    Vec3 position;
    Vec3 velocity[3];
    u8 pad_30[0xC];
    f32 angle;
    f32 yaw;
    f32 heading;
    f32 spin;
    u8 pad_4C[0x10];
    u8 hit;
    u8 standing;
    u8 pad_5E[2];
} Body;

void func_020bcb7c(Mtx44 *);
f64 func_020d6228(f64);
f64 func_020d5bd0(f64);
void func_020bcbc8(Mtx44 *, s32, s32);
void func_020bcbec(Mtx44 *, s32, s32);
void func_020bcc10(Mtx44 *, s32, s32);
void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bef0c(Mtx44 *);
s32 func_02084120(void *, s32, s32, s32, s32, s32);
extern u8 data_020fea78[];

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void AlphaTest(u16 reference) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
    *(volatile u16 *) 0x04000340 = reference;
}

static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

void func_020bcba8(Mtx44 *, s32, s32, s32);
void func_02098e50(void *);
void func_02098e68(void *);
void func_0208b708(void *);
void func_0208b680(void *, void *);
void func_0208c574(void *, s32, s32, s32);
}

struct Matrix {
    Mtx44 m;

    Matrix() {
        func_02098e50(this);
    }
    ~Matrix() {
        func_02098e68(this);
    }
};

extern "C" {

void func_ov011_0220113c(void *self, s32 file, s32 image, void *model, Body body, f32 scale, Mtx44 *view, f32 stretch) {
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 scaling;
    Mtx44 world;
    s32 cosine;
    s32 sine;

    func_020bcb7c(&translation);
    func_020bcb7c(&rotation);
    func_020bcb7c(&world);
    func_020bcba8(&scaling,
                  (s32) (scale * stretch > 0.0f ? 0.5f + 4096.0f * (scale * stretch) : 4096.0f * (scale * stretch) - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bcc34(&world, &scaling, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * body.angle) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * body.angle)
                        : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * body.angle) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * body.angle) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * body.angle)
                        : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * body.angle) - 0.5f);
    func_020bcbc8(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * body.yaw) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * body.yaw)
                        : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * body.yaw) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * body.yaw) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * body.yaw)
                        : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * body.yaw) - 0.5f);
    func_020bcbec(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * body.heading) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * body.heading)
                        : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * body.heading) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * body.heading) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * body.heading)
                        : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * body.heading) - 0.5f);
    func_020bcc10(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    func_020bcb7c(&translation);
    func_020bd084(&translation, &translation, body.position.x, body.position.y, body.position.z);
    func_020bcc34(&world, &translation, &world);
    func_020bcc34(&world, view, &world);
    PushMtx();
    AlphaTest(1);
    AlphaBlend();
    func_0208b708(model);
    func_02084120(data_020fea78, file, image, 0, 0, -1);

    Matrix matrix;

    Color(0x7FFF);
    matrix.m = world;
    func_0208b680(model, &matrix);
    func_0208c574(model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
