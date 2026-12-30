#include "m2c.h"

extern "C" {

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 u[3];
    f32 rotY;
    f32 rotZ;
    s32 unk_20[3];
} Quad;

void func_020bd5b8(Mtx44 *);
f64 func_020d6390(f64);
f64 func_020d5d38(f64);
void func_020bd6bc(Mtx44 *, s32, s32, s32);
void func_020bd824(Mtx44 *, s32, s32);
void func_020bd848(Mtx44 *, s32, s32);
void func_020bd86c(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd5e4(Mtx44 *, Mtx44 *, s32, s32, s32);
s32 func_020849f0(void *, s32, s32, s32, s32, s32);
void func_0209a8f0(void *);
void func_0209a908(void *);
void func_0209a90c(void *);
void func_0208cea4(void *);
void func_0208ce1c(void *, void *);
void func_0208dd10(void *, s32, s32, s32);
extern u8 data_020fe9bc[];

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
}

struct Matrix {
    Mtx44 m;

    Matrix() {
        func_0209a8f0(this);
    }
    ~Matrix() {
        func_0209a908(this);
    }
    void Identity() {
        func_0209a90c(this);
    }
};

extern "C" {

void func_ov020_022015fc(void *self, s32 file, s32 image, void *panel, Quad quad, f32 scale, Mtx44 *view) {
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 scaling;
    Mtx44 world;
    s32 cosine;
    s32 sine;

    func_020bd5b8(&translation);
    func_020bd5b8(&rotation);
    func_020bd5b8(&world);
    func_020bd6bc(&scaling, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bd86c(&world, &scaling, &world);
    cosine = (s32) (((f32) func_020d5d38(0.0f - 3.1415927f * quad.rotY)) > 0.0f
                        ? 0.5f + 4096.0f * ((f32) func_020d5d38(0.0f - 3.1415927f * quad.rotY))
                        : 4096.0f * ((f32) func_020d5d38(0.0f - 3.1415927f * quad.rotY)) - 0.5f);
    sine   = (s32) (((f32) func_020d6390(0.0f - 3.1415927f * quad.rotY)) > 0.0f
                        ? 0.5f + 4096.0f * ((f32) func_020d6390(0.0f - 3.1415927f * quad.rotY))
                        : 4096.0f * ((f32) func_020d6390(0.0f - 3.1415927f * quad.rotY)) - 0.5f);
    func_020bd824(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    cosine = (s32) (((f32) func_020d5d38(0.0f - 3.1415927f * quad.rotZ)) > 0.0f
                        ? 0.5f + 4096.0f * ((f32) func_020d5d38(0.0f - 3.1415927f * quad.rotZ))
                        : 4096.0f * ((f32) func_020d5d38(0.0f - 3.1415927f * quad.rotZ)) - 0.5f);
    sine   = (s32) (((f32) func_020d6390(0.0f - 3.1415927f * quad.rotZ)) > 0.0f
                        ? 0.5f + 4096.0f * ((f32) func_020d6390(0.0f - 3.1415927f * quad.rotZ))
                        : 4096.0f * ((f32) func_020d6390(0.0f - 3.1415927f * quad.rotZ)) - 0.5f);
    func_020bd848(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    func_020bd5b8(&translation);
    func_020bd5e4(&translation, &translation, quad.x, quad.y, quad.z);
    func_020bd86c(&world, &translation, &world);
    func_020bd86c(&world, view, &world);
    PushMtx();
    AlphaTest(1);
    AlphaBlend();
    func_020849f0(data_020fe9bc, file, image, 0, 0, -1);
    Color(0x7FFF);
    func_0208cea4(panel);

    Matrix matrix;

    matrix.Identity();
    matrix.m = world;
    func_0208ce1c(panel, &matrix);
    func_0208dd10(panel, 0, 0, 0);
    End();
    PopMtx(1);
}
}
