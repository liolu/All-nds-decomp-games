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
void func_0208c958(Model *);
void func_0209a8f0(Matrix *);
void func_0209a8f4(Matrix *, const Matrix *);
void func_0209a908(Matrix *);
}

struct Matrix {
    Mtx44 m;
    Matrix() {
        func_0209a8f0(this);
    }
    Matrix(const Matrix &o) {
        func_0209a8f4(this, &o);
    }
    ~Matrix() {
        func_0209a908(this);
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
        func_0208c958(this);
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
void func_020bd5b8(Mtx44 *);
f64 func_020d5d38(f64);
f64 func_020d6390(f64);
void func_020bd6bc(Mtx44 *, s32, s32, s32);
void func_020bd824(Mtx44 *, s32, s32);
void func_020bd86c(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd5e4(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020849f0(void *, s32, s32, s32, s32, s32);
void func_0208ce1c(Model *, Matrix *);
void func_0208cea4(Model *);
void func_0208dd10(Model *, s32, s32, s32);
extern u8 data_020fe9bc[];
extern const Vec3 data_ov030_02201c0c;

void func_ov030_02201570(void *self, s32 arg1, s32 arg2, Model model, Mtx44 *view) {
    Vec3 pos  = data_ov030_02201c0c;
    f32 scale = 0.910001f;
    f32 angle = 2.999998f;
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 scaling;
    Mtx44 mtx;
    s32 sinv;

    func_020bd5b8(&trans);
    func_020bd5b8(&rot);
    func_020bd5b8(&mtx);
    func_020bd6bc(&scaling, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bd86c(&mtx, &scaling, &mtx);
    sinv = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * angle) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * angle)
                      : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * angle) - 0.5f);
    func_020bd824(&rot,
                  (s32) ((f32) func_020d6390(0.0f - 3.1415927f * angle) > 0.0f
                             ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * angle)
                             : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * angle) - 0.5f),
                  sinv);
    func_020bd86c(&mtx, &rot, &mtx);
    func_020bd5b8(&trans);
    func_020bd5e4(&trans, &trans, pos.x, pos.y, pos.z);
    func_020bd86c(&mtx, &trans, &mtx);
    func_020bd86c(&mtx, view, &mtx);
    PushMtx();
    EnableAlphaTest(1);
    EnableAlphaBlend();
    func_0208cea4(&model);
    func_020849f0(data_020fe9bc, arg1, arg2, 0, 0, -1);
    Matrix world;
    Color(0x7FFF);
    world.m = mtx;
    func_0208ce1c(&model, &world);
    func_0208dd10(&model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
