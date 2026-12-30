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

typedef struct {
    u8 pad_00[0x38];
    f32 pinRadius;
    u8 pad_3C[0x18];
} Config;

extern const Config data_ov011_02205820;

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

void func_020bd6bc(Mtx44 *, s32, s32, s32);
void func_0209a8f0(void *);
void func_0209a908(void *);
void func_0208cea4(void *);
void func_0208ce1c(void *, void *);
void func_0208dd10(void *, s32, s32, s32);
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

void func_ov011_022022ac(void *self, s32 file, s32 image, void *model, Body body, f32 scale, Mtx44 *view) {
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 scaling;
    Mtx44 world;
    f32 lift;
    s32 cosine;
    s32 sine;

    func_020bd5b8(&translation);
    func_020bd5b8(&rotation);
    func_020bd5b8(&world);
    func_020bd5b8(&translation);
    func_020bd5e4(&translation, &translation, 0, -0x3000, 0);
    func_020bd86c(&world, &translation, &world);
    func_020bd6bc(&scaling, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bd86c(&world, &scaling, &world);
    cosine = (s32) ((f32) func_020d5d38(0.0f - body.yaw) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - body.yaw)
                                                                : 4096.0f * (f32) func_020d5d38(0.0f - body.yaw) - 0.5f);
    sine   = (s32) ((f32) func_020d6390(0.0f - body.yaw) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - body.yaw)
                                                                : 4096.0f * (f32) func_020d6390(0.0f - body.yaw) - 0.5f);
    func_020bd824(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5d38(0.0f - body.angle) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - body.angle)
                                                                  : 4096.0f * (f32) func_020d5d38(0.0f - body.angle) - 0.5f);
    sine   = (s32) ((f32) func_020d6390(0.0f - body.angle) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - body.angle)
                                                                  : 4096.0f * (f32) func_020d6390(0.0f - body.angle) - 0.5f);
    func_020bd800(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    cosine =
        (s32) ((f32) func_020d5d38(0.0f - body.heading) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - body.heading)
                                                               : 4096.0f * (f32) func_020d5d38(0.0f - body.heading) - 0.5f);
    sine = (s32) ((f32) func_020d6390(0.0f - body.heading) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - body.heading)
                                                                  : 4096.0f * (f32) func_020d6390(0.0f - body.heading) - 0.5f);
    func_020bd824(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    func_020bd5b8(&translation);
    func_020bd5e4(&translation, &translation, body.position.x, body.position.y, body.position.z);
    func_020bd86c(&world, &translation, &world);
    lift = 1.8f * (data_ov011_02205820.pinRadius * (f32) func_020d6390(body.angle));
    func_020bd5b8(&translation);
    func_020bd5e4(&translation, &translation, 0, (s32) (lift > 0.0f ? 0.5f + 4096.0f * lift : 4096.0f * lift - 0.5f), 0);
    func_020bd86c(&world, &translation, &world);
    func_020bd86c(&world, view, &world);
    PushMtx();
    AlphaTest(1);
    AlphaBlend();
    func_0208cea4(model);
    func_020849f0(data_020fe9bc, file, image, 0, 0, -1);

    Matrix matrix;

    Color(0x7FFF);
    matrix.m = world;
    func_0208ce1c(model, &matrix);
    func_0208dd10(model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
