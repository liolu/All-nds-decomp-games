#include "m2c.h"

extern "C" {

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C[3];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    s32 unk_24[1];
} Quad;

void func_020bcb7c(Mtx44 *);
f64 func_020d6228(f64);
f64 func_020d5bd0(f64);
void func_020bcba8(Mtx44 *, s32, s32, s32);
void func_020bcbc8(Mtx44 *, s32, s32);
void func_020bcbec(Mtx44 *, s32, s32);
void func_020bcc10(Mtx44 *, s32, s32);
void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
s32 func_02084120(void *, s32, s32, s32, s32, s32);
void func_0208b708(void *);
void func_0208b680(void *, void *);
void func_0208c574(void *, s32, s32, s32);
void func_02098e50(void *);
void func_02098e68(void *);
extern u8 data_020fea78[];
}

struct Matrix {
    Mtx44 mtx;

    Matrix() {
        func_02098e50(this);
    }
    ~Matrix() {
        func_02098e68(this);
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

extern "C" void func_ov006_021ff774(void *self, s16 a, s16 b, void *model, Quad quad, f32 scale, Mtx44 *view) {
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 zoom;
    Mtx44 world;
    s32 cosine;
    s32 sine;

    func_020bcb7c(&translation);
    func_020bcb7c(&rotation);
    func_020bcb7c(&world);
    func_020bcba8(&zoom, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bcc34(&world, &zoom, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - quad.rotX) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - quad.rotX)
                                                                 : 4096.0f * (f32) func_020d5bd0(0.0f - quad.rotX) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - quad.rotX) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - quad.rotX)
                                                                 : 4096.0f * (f32) func_020d6228(0.0f - quad.rotX) - 0.5f);
    func_020bcbc8(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - quad.rotY) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - quad.rotY)
                                                                 : 4096.0f * (f32) func_020d5bd0(0.0f - quad.rotY) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - quad.rotY) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - quad.rotY)
                                                                 : 4096.0f * (f32) func_020d6228(0.0f - quad.rotY) - 0.5f);
    func_020bcbec(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - quad.rotZ) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - quad.rotZ)
                                                                 : 4096.0f * (f32) func_020d5bd0(0.0f - quad.rotZ) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - quad.rotZ) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - quad.rotZ)
                                                                 : 4096.0f * (f32) func_020d6228(0.0f - quad.rotZ) - 0.5f);
    func_020bcc10(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    func_020bcb7c(&translation);
    func_020bd084(&translation, &translation, quad.x, quad.y, quad.z);
    func_020bcc34(&world, &translation, &world);
    func_020bcc34(&world, view, &world);
    PushMtx();
    AlphaTest(1);
    AlphaBlend();
    func_0208b708(model);
    func_02084120(data_020fea78, a, b, 0, 0, -1);
    {
        Matrix matrix;

        Color(0x7FFF);
        matrix.mtx = world;
        func_0208b680(model, &matrix);
        func_0208c574(model, 0, 0, 0);
        End();
        PopMtx(1);
    }
}
