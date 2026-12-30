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

void func_020bd5b8(Mtx44 *);
f64 func_020d6390(f64);
f64 func_020d5d38(f64);
void func_020bd800(Mtx44 *, s32, s32);
void func_020bd824(Mtx44 *, s32, s32);
void func_020bd848(Mtx44 *, s32, s32);
void func_020bd86c(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd5e4(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bfd98(Mtx44 *);
s32 func_020849f0(void *, s32, s32, s32, s32, s32);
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

static inline void AlphaTestOff(void) {
    *(volatile u16 *) 0x04000060 = *(volatile u16 *) 0x04000060 & 0xCFFB;
}

static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

void func_020bd6bc(Mtx44 *, s32, s32, s32);
void func_0209a8f0(void *);
void func_0209a908(void *);
void func_0209a90c(void *);
void func_0208cdcc(void *, void *, s32);
void func_0208cea4(void *);
void func_0208ce1c(void *, void *);
void func_0208dd10(void *, s32, s32, s32);
}

extern "C" {

static inline void ScaleMtx(Mtx44 *matrix, f32 x, f32 y, f32 z) {
    func_020bd6bc(matrix, (s32) x, (s32) y, (s32) z);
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
};

extern "C" {

void func_ov010_02201b94(void *self, s32 file, s32 image, void *model, Button button, f32 scale, f32 textureScale, Mtx44 *view,
                         f32 offset) {
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 scaling;
    Mtx44 world;
    s32 cosine;
    s32 sine;

    func_020bd5b8(&translation);
    func_020bd5b8(&rotation);
    func_020bd5b8(&world);
    ScaleMtx(&scaling, (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bd86c(&world, &scaling, &world);
    cosine = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * button.rotX) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * button.rotX)
                        : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * button.rotX) - 0.5f);
    sine   = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * button.rotX) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * button.rotX)
                        : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * button.rotX) - 0.5f);
    func_020bd800(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * button.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * button.rotY)
                        : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * button.rotY) - 0.5f);
    sine   = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * button.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * button.rotY)
                        : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * button.rotY) - 0.5f);
    func_020bd824(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * button.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * button.rotZ)
                        : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * button.rotZ) - 0.5f);
    sine   = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * button.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * button.rotZ)
                        : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * button.rotZ) - 0.5f);
    func_020bd848(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    func_020bd5b8(&translation);
    func_020bd5e4(&translation, &translation, button.x, button.y, button.z);
    func_020bd86c(&world, &translation, &world);
    func_020bd86c(&world, view, &world);
    PushMtx();
    AlphaTestOff();
    AlphaBlend();
    func_020849f0(data_020fe9bc, file, image, 0, 0, -1);
    Color(0x7FFF);
    func_0208cea4(model);

    Matrix matrix;

    func_0209a90c(&matrix);
    func_0208cea4(model);
    matrix.m = world;
    func_0208ce1c(model, &matrix);
    func_0209a90c(&matrix);

    Mtx44 normal;
    Mtx44 normalScaling;

    func_020bd5b8(&normal);
    func_020bd5b8(&normalScaling);
    ScaleMtx(&normalScaling, (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bd86c(&normal, &normalScaling, &normal);
    matrix.m = normal;
    func_0208cdcc(model, &matrix, 1);
    func_0209a90c(&matrix);

    Mtx44 texture;
    Mtx44 textureScaling;

    func_020bd5b8(&texture);
    func_020bd5b8(&textureScaling);
    ScaleMtx(&textureScaling, (textureScale > 0.0f ? 0.5f + 4096.0f * textureScale : 4096.0f * textureScale - 0.5f),
             (textureScale > 0.0f ? 0.5f + 4096.0f * textureScale : 4096.0f * textureScale - 0.5f),
             (textureScale > 0.0f ? 0.5f + 4096.0f * textureScale : 4096.0f * textureScale - 0.5f));
    func_020bd86c(&texture, &textureScaling, &texture);
    func_020bd5e4(&texture, &texture, 0, 0, (s32) (offset > 0.0f ? 0.5f + 4096.0f * offset : 4096.0f * offset - 0.5f));
    matrix.m = texture;
    func_0208cdcc(model, &matrix, 0);
    func_0208dd10(model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
