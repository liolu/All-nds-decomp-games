#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Mtx44 {
    s32 m[4][4];
};

struct Model;
struct Matrix;

extern "C" {
void func_0208b0f0(Model *);
void func_02098e48(Matrix *);
void func_02098e4c(Matrix *, const Matrix *);
void func_02098e60(Matrix *);
}

struct Matrix {
    Mtx44 m;
    Matrix() {
        func_02098e48(this);
    }
    Matrix(const Matrix &o) {
        func_02098e4c(this, &o);
    }
    ~Matrix() {
        func_02098e60(this);
    }
};

struct Model {
    s32 a, b, c, d, e;
    s16 f, g;
    s32 h, i;
    Model(const Model &o) :
        a(o.a),
        b(o.b),
        c(o.c),
        d(o.d),
        e(o.e),
        f(o.f),
        g(o.g),
        h(o.h),
        i(o.i) {}
    ~Model() {
        func_0208b0f0(this);
    }
};

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u16 rgb) {
    *(volatile u32 *) 0x04000480 = rgb;
}

static inline void EnableAlphaTest(u16 ref) {
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 4);
    *(volatile u16 *) 0x04000340 = ref;
}

static inline void EnableAlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 8);
}

extern "C" {
void func_020bc890(Mtx44 *);
f64 func_020d58e4(f64);
f64 func_020d5f3c(f64);
void func_020bc8bc(Mtx44 *, s32, s32, s32);
void func_020bc900(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_02083cd0(void *, s32, s32, s32, s32, s32);
void func_0208b5b4(Model *, Matrix *);
void func_0208b63c(Model *);
void func_0208c4a8(Model *, s32, s32, s32);
extern u8 data_020fe578[];
extern const Vec3 data_ov030_0220123c;

void func_ov030_02200b9c(void *self, s32 arg1, s32 arg2, Model model, Mtx44 *view) {
    Vec3 pos  = data_ov030_0220123c;
    f32 scale = 0.910001f;
    f32 angle = 2.999998f;
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 scaling;
    Mtx44 mtx;
    s32 sinv;

    func_020bc890(&trans);
    func_020bc890(&rot);
    func_020bc890(&mtx);
    func_020bc8bc(&scaling, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bc948(&mtx, &scaling, &mtx);
    sinv = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * angle) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * angle)
                      : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * angle) - 0.5f);
    func_020bc900(&rot,
                  (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * angle) > 0.0f
                             ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * angle)
                             : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * angle) - 0.5f),
                  sinv);
    func_020bc948(&mtx, &rot, &mtx);
    func_020bc890(&trans);
    func_020bcd98(&trans, &trans, pos.x, pos.y, pos.z);
    func_020bc948(&mtx, &trans, &mtx);
    func_020bc948(&mtx, view, &mtx);
    PushMtx();
    EnableAlphaTest(1);
    EnableAlphaBlend();
    func_0208b63c(&model);
    func_02083cd0(data_020fe578, arg1, arg2, 0, 0, -1);
    Matrix world;
    Color(0x7FFF);
    world.m = mtx;
    func_0208b5b4(&model, &world);
    func_0208c4a8(&model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
