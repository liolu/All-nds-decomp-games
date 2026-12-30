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
    s32 unk_24[1];
} Quad;

struct Image;
void func_0208c904(Image *image);

struct Image {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;

    Image(const Image &other) {
        unk_00 = other.unk_00;
        unk_04 = other.unk_04;
        unk_08 = other.unk_08;
        unk_0C = other.unk_0C;
        unk_10 = other.unk_10;
        unk_14 = other.unk_14;
        unk_16 = other.unk_16;
        unk_18 = other.unk_18;
        unk_1C = other.unk_1C;
    }
    ~Image() {
        func_0208c904(this);
    }
};

typedef struct {
    u8 pad_000[0x2EC];
    u8 unk_2EC;
    u8 pad_2ED[0x4B];
    Vec3 unk_338[12];
    Vec3 unk_3C8[8];
    Quad quads[5];
    Image images[2];
    u8 pad_530[4];
    s32 state;
} Obj;

void func_020be934(Mtx44 *);
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);
void func_020be980(Mtx44 *, s32, s32);
void func_020be9a4(Mtx44 *, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
Vec3 func_01ff8920(const Vec3 *, const Vec3 *);
void func_ov006_02202604(Obj *, s16, s16, Vec3 *, Quad, Mtx44 *, Vec3);
void func_ov006_02202c3c(Obj *, s16, s16, Image, Quad, f32, Mtx44 *);
void func_ov006_02203604(Obj *, s16, s16, Quad, Mtx44 *, Vec3 *);
extern f32 data_ov006_02204360[];
}

extern "C" void func_ov006_022016b8(Obj *self, Mtx44 *view) {
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 world;
    Vec3 pivot;
    s32 cosine;
    s32 sine;

    func_020be934(&translation);
    func_020be934(&rotation);
    func_020be934(&world);
    cosine = (s32) ((f32) func_020d7a8c(1.5707964f) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d7a8c(1.5707964f)
                                                           : 4096.0f * (f32) func_020d7a8c(1.5707964f) - 0.5f);
    sine   = (s32) ((f32) func_020d80e4(1.5707964f) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d80e4(1.5707964f)
                                                           : 4096.0f * (f32) func_020d80e4(1.5707964f) - 0.5f);
    func_020be980(&rotation, sine, cosine);
    func_020be9ec(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d7a8c(3.1415927f) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d7a8c(3.1415927f)
                                                           : 4096.0f * (f32) func_020d7a8c(3.1415927f) - 0.5f);
    sine   = (s32) ((f32) func_020d80e4(3.1415927f) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d80e4(3.1415927f)
                                                           : 4096.0f * (f32) func_020d80e4(3.1415927f) - 0.5f);
    func_020be9a4(&rotation, sine, cosine);
    func_020be9ec(&world, &rotation, &world);
    func_020be934(&translation);
    func_020bee3c(&translation, &translation, -5612, -2007, 0);
    func_020be9ec(&world, &translation, &world);
    func_020be9ec(&world, view, &world);
    func_ov006_02202c3c(self, 6, 0xA, self->images[0], self->quads[4], data_ov006_02204360[3], &world);
    func_ov006_02202c3c(self, 6, 0xA, self->images[1], self->quads[3], data_ov006_02204360[5], &world);
    pivot.x = 0;
    pivot.y = 0x800;
    pivot.z = 0;
    pivot   = func_01ff8920(&pivot, (Vec3 *) &self->quads[2]);
    if (self->state >= 3) {
        func_ov006_02202604(self, 6, 0x10, self->unk_338, self->quads[2], view, pivot);
        func_ov006_02202604(self, 6, 0xF, self->unk_338, self->quads[1], view, pivot);
    } else {
        func_ov006_02202604(self, 6, self->state + 0xA, self->unk_338, self->quads[1], view, pivot);
    }
}
