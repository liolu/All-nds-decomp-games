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
void func_0208b1bc(Model *);
void func_02098e50(Matrix *);
void func_02098e54(Matrix *, const Matrix *);
void func_02098e68(Matrix *);
}

struct Matrix {
    Mtx44 m;
    Matrix() {
        func_02098e50(this);
    }
    Matrix(const Matrix &o) {
        func_02098e54(this, &o);
    }
    ~Matrix() {
        func_02098e68(this);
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
        func_0208b1bc(this);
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
void func_020bcb7c(Mtx44 *);
f64 func_020d5bd0(f64);
f64 func_020d6228(f64);
void func_020bcba8(Mtx44 *, s32, s32, s32);
void func_020bcbec(Mtx44 *, s32, s32);
void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_02084120(void *, s32, s32, s32, s32, s32);
void func_0208b680(Model *, Matrix *);
void func_0208b708(Model *);
void func_0208c574(Model *, s32, s32, s32);
extern u8 data_020fea78[];
extern const Vec3 data_ov030_022012bc;

void func_ov030_02200c1c(void *self, s32 arg1, s32 arg2, Model model, Mtx44 *view) {
    Vec3 pos  = data_ov030_022012bc;
    f32 scale = 0.910001f;
    f32 angle = 2.999998f;
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 scaling;
    Mtx44 mtx;
    s32 sinv;

    func_020bcb7c(&trans);
    func_020bcb7c(&rot);
    func_020bcb7c(&mtx);
    func_020bcba8(&scaling, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bcc34(&mtx, &scaling, &mtx);
    sinv = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * angle) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * angle)
                      : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * angle) - 0.5f);
    func_020bcbec(&rot,
                  (s32) ((f32) func_020d6228(0.0f - 3.1415927f * angle) > 0.0f
                             ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * angle)
                             : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * angle) - 0.5f),
                  sinv);
    func_020bcc34(&mtx, &rot, &mtx);
    func_020bcb7c(&trans);
    func_020bd084(&trans, &trans, pos.x, pos.y, pos.z);
    func_020bcc34(&mtx, &trans, &mtx);
    func_020bcc34(&mtx, view, &mtx);
    PushMtx();
    EnableAlphaTest(1);
    EnableAlphaBlend();
    func_0208b708(&model);
    func_02084120(data_020fea78, arg1, arg2, 0, 0, -1);
    Matrix world;
    Color(0x7FFF);
    world.m = mtx;
    func_0208b680(&model, &world);
    func_0208c574(&model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
