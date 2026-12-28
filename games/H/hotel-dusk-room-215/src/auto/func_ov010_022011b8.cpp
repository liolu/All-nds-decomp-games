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
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C[3];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    s32 unk_24[2];
} Button;

void func_020bc890(Mtx44 *);
f64 func_020d5f3c(f64);
f64 func_020d58e4(f64);
void func_020bc8dc(Mtx44 *, s32, s32);
void func_020bc900(Mtx44 *, s32, s32);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe578[];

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

static inline void AlphaTestOff(void) {
    *(volatile u16 *) 0x04000060 = *(volatile u16 *) 0x04000060 & 0xCFFB;
}

static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

void func_020bc8bc(Mtx44 *, s32, s32, s32);
void func_02098e48(void *);
void func_02098e60(void *);
void func_02098e64(void *);
void func_0208b564(void *, void *, s32);
void func_0208b63c(void *);
void func_0208b5b4(void *, void *);
void func_0208c4a8(void *, s32, s32, s32);
}

extern "C" {

static inline void ScaleMtx(Mtx44 *matrix, f32 x, f32 y, f32 z) {
    func_020bc8bc(matrix, (s32) x, (s32) y, (s32) z);
}
}

struct Matrix {
    Mtx44 m;

    Matrix() {
        func_02098e48(this);
    }
    ~Matrix() {
        func_02098e60(this);
    }
};

extern "C" {

void func_ov010_022011b8(void *self, s32 file, s32 image, void *model, Button button, f32 scale, f32 textureScale, Mtx44 *view,
                         f32 offset) {
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 scaling;
    Mtx44 world;
    s32 cosine;
    s32 sine;

    func_020bc890(&translation);
    func_020bc890(&rotation);
    func_020bc890(&world);
    ScaleMtx(&scaling, (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bc948(&world, &scaling, &world);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * button.rotX) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * button.rotX)
                        : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * button.rotX) - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * button.rotX) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * button.rotX)
                        : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * button.rotX) - 0.5f);
    func_020bc8dc(&rotation, sine, cosine);
    func_020bc948(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * button.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * button.rotY)
                        : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * button.rotY) - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * button.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * button.rotY)
                        : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * button.rotY) - 0.5f);
    func_020bc900(&rotation, sine, cosine);
    func_020bc948(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * button.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * button.rotZ)
                        : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * button.rotZ) - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * button.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * button.rotZ)
                        : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * button.rotZ) - 0.5f);
    func_020bc924(&rotation, sine, cosine);
    func_020bc948(&world, &rotation, &world);
    func_020bc890(&translation);
    func_020bcd98(&translation, &translation, button.x, button.y, button.z);
    func_020bc948(&world, &translation, &world);
    func_020bc948(&world, view, &world);
    PushMtx();
    AlphaTestOff();
    AlphaBlend();
    func_02083cd0(data_020fe578, file, image, 0, 0, -1);
    Color(0x7FFF);
    func_0208b63c(model);

    Matrix matrix;

    func_02098e64(&matrix);
    func_0208b63c(model);
    matrix.m = world;
    func_0208b5b4(model, &matrix);
    func_02098e64(&matrix);

    Mtx44 normal;
    Mtx44 normalScaling;

    func_020bc890(&normal);
    func_020bc890(&normalScaling);
    ScaleMtx(&normalScaling, (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bc948(&normal, &normalScaling, &normal);
    matrix.m = normal;
    func_0208b564(model, &matrix, 1);
    func_02098e64(&matrix);

    Mtx44 texture;
    Mtx44 textureScaling;

    func_020bc890(&texture);
    func_020bc890(&textureScaling);
    ScaleMtx(&textureScaling, (textureScale > 0.0f ? 0.5f + 4096.0f * textureScale : 4096.0f * textureScale - 0.5f),
             (textureScale > 0.0f ? 0.5f + 4096.0f * textureScale : 4096.0f * textureScale - 0.5f),
             (textureScale > 0.0f ? 0.5f + 4096.0f * textureScale : 4096.0f * textureScale - 0.5f));
    func_020bc948(&texture, &textureScaling, &texture);
    func_020bcd98(&texture, &texture, 0, 0, (s32) (offset > 0.0f ? 0.5f + 4096.0f * offset : 4096.0f * offset - 0.5f));
    matrix.m = texture;
    func_0208b564(model, &matrix, 0);
    func_0208c4a8(model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
