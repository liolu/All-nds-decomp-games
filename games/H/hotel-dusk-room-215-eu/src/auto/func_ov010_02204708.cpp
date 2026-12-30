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

void func_020be934(Mtx44 *);
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);
void func_020be980(Mtx44 *, s32, s32);
void func_020be9a4(Mtx44 *, s32, s32);
void func_020be9c8(Mtx44 *, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020c0cc4(Mtx44 *);
s32 func_020854e4(void *, s32, s32, s32, s32, s32);
extern u8 data_02101a58[];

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

void func_020be960(Mtx44 *, s32, s32, s32);
void func_0209a98c(void *);
void func_0209a9a4(void *);
void func_0209a9a8(void *);
void func_0208cd78(void *, void *, s32);
void func_0208ce50(void *);
void func_0208cdc8(void *, void *);
void func_0208dcbc(void *, s32, s32, s32);
}

extern "C" {

static inline void ScaleMtx(Mtx44 *matrix, f32 x, f32 y, f32 z) {
    func_020be960(matrix, (s32) x, (s32) y, (s32) z);
}
}

struct Matrix {
    Mtx44 m;

    Matrix() {
        func_0209a98c(this);
    }
    ~Matrix() {
        func_0209a9a4(this);
    }
};

extern "C" {

void func_ov010_02204708(void *self, s32 file, s32 image, void *model, Button button, f32 scale, f32 textureScale, Mtx44 *view,
                         f32 offset) {
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 scaling;
    Mtx44 world;
    s32 cosine;
    s32 sine;

    func_020be934(&translation);
    func_020be934(&rotation);
    func_020be934(&world);
    ScaleMtx(&scaling, (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020be9ec(&world, &scaling, &world);
    cosine = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * button.rotX) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * button.rotX)
                        : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * button.rotX) - 0.5f);
    sine   = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * button.rotX) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * button.rotX)
                        : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * button.rotX) - 0.5f);
    func_020be980(&rotation, sine, cosine);
    func_020be9ec(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * button.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * button.rotY)
                        : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * button.rotY) - 0.5f);
    sine   = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * button.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * button.rotY)
                        : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * button.rotY) - 0.5f);
    func_020be9a4(&rotation, sine, cosine);
    func_020be9ec(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * button.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * button.rotZ)
                        : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * button.rotZ) - 0.5f);
    sine   = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * button.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * button.rotZ)
                        : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * button.rotZ) - 0.5f);
    func_020be9c8(&rotation, sine, cosine);
    func_020be9ec(&world, &rotation, &world);
    func_020be934(&translation);
    func_020bee3c(&translation, &translation, button.x, button.y, button.z);
    func_020be9ec(&world, &translation, &world);
    func_020be9ec(&world, view, &world);
    PushMtx();
    AlphaTestOff();
    AlphaBlend();
    func_020854e4(data_02101a58, file, image, 0, 0, -1);
    Color(0x7FFF);
    func_0208ce50(model);

    Matrix matrix;

    func_0209a9a8(&matrix);
    func_0208ce50(model);
    matrix.m = world;
    func_0208cdc8(model, &matrix);
    func_0209a9a8(&matrix);

    Mtx44 normal;
    Mtx44 normalScaling;

    func_020be934(&normal);
    func_020be934(&normalScaling);
    ScaleMtx(&normalScaling, (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020be9ec(&normal, &normalScaling, &normal);
    matrix.m = normal;
    func_0208cd78(model, &matrix, 1);
    func_0209a9a8(&matrix);

    Mtx44 texture;
    Mtx44 textureScaling;

    func_020be934(&texture);
    func_020be934(&textureScaling);
    ScaleMtx(&textureScaling, (textureScale > 0.0f ? 0.5f + 4096.0f * textureScale : 4096.0f * textureScale - 0.5f),
             (textureScale > 0.0f ? 0.5f + 4096.0f * textureScale : 4096.0f * textureScale - 0.5f),
             (textureScale > 0.0f ? 0.5f + 4096.0f * textureScale : 4096.0f * textureScale - 0.5f));
    func_020be9ec(&texture, &textureScaling, &texture);
    func_020bee3c(&texture, &texture, 0, 0, (s32) (offset > 0.0f ? 0.5f + 4096.0f * offset : 4096.0f * offset - 0.5f));
    matrix.m = texture;
    func_0208cd78(model, &matrix, 0);
    func_0208dcbc(model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
