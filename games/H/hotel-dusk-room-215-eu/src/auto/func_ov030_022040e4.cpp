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
void func_0208c904(Model *);
void func_0209a98c(Matrix *);
void func_0209a990(Matrix *, const Matrix *);
void func_0209a9a4(Matrix *);
}

struct Matrix {
    Mtx44 m;
    Matrix() {
        func_0209a98c(this);
    }
    Matrix(const Matrix &o) {
        func_0209a990(this, &o);
    }
    ~Matrix() {
        func_0209a9a4(this);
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
        func_0208c904(this);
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
void func_020be934(Mtx44 *);
f64 func_020d7a8c(f64);
f64 func_020d80e4(f64);
void func_020be960(Mtx44 *, s32, s32, s32);
void func_020be9a4(Mtx44 *, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020854e4(void *, s32, s32, s32, s32, s32);
void func_0208cdc8(Model *, Matrix *);
void func_0208ce50(Model *);
void func_0208dcbc(Model *, s32, s32, s32);
extern u8 data_02101a58[];
extern const Vec3 data_ov030_02204784;

void func_ov030_022040e4(void *self, s32 arg1, s32 arg2, Model model, Mtx44 *view) {
    Vec3 pos  = data_ov030_02204784;
    f32 scale = 0.910001f;
    f32 angle = 2.999998f;
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 scaling;
    Mtx44 mtx;
    s32 sinv;

    func_020be934(&trans);
    func_020be934(&rot);
    func_020be934(&mtx);
    func_020be960(&scaling, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020be9ec(&mtx, &scaling, &mtx);
    sinv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * angle) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * angle)
                      : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * angle) - 0.5f);
    func_020be9a4(&rot,
                  (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * angle) > 0.0f
                             ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * angle)
                             : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * angle) - 0.5f),
                  sinv);
    func_020be9ec(&mtx, &rot, &mtx);
    func_020be934(&trans);
    func_020bee3c(&trans, &trans, pos.x, pos.y, pos.z);
    func_020be9ec(&mtx, &trans, &mtx);
    func_020be9ec(&mtx, view, &mtx);
    PushMtx();
    EnableAlphaTest(1);
    EnableAlphaBlend();
    func_0208ce50(&model);
    func_020854e4(data_02101a58, arg1, arg2, 0, 0, -1);
    Matrix world;
    Color(0x7FFF);
    world.m = mtx;
    func_0208cdc8(&model, &world);
    func_0208dcbc(&model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
