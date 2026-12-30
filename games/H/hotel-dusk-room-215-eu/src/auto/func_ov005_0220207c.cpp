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
    u8 active;
    s32 unk_28;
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
    u8 pad_000[0x304];
    u8 unk_304;
    u8 pad_305[0x5F];
    Vec3 unk_364[6];
    Vec3 unk_3AC[17];
    Quad quads[5];
    Image images[3];
} Obj;

void func_020be934(Mtx44 *);
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);
void func_020be980(Mtx44 *, s32, s32);
void func_020be9a4(Mtx44 *, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_ov005_02203350(Obj *, s32, s32, Vec3 *, Quad, Mtx44 *, s16, f32, s16);
void func_ov005_02203b38(Obj *, s32, s32, Image, Quad, f32, Mtx44 *);
void func_ov005_022047c4(Obj *, Mtx44 *);
extern f32 data_ov005_02204a00[];
}

extern "C" void func_ov005_0220207c(Obj *self, Mtx44 *view) {
    s32 i;

    func_ov005_02203b38(self, 6, 0xB, self->images[0], self->quads[1], 0.2f, view);
    if (self->unk_304 != 0) {
        for (i = 0; i < 5; i++) {
            if (self->quads[i].active != 0) {
                func_ov005_02203350(self, 1, 0, self->unk_364, self->quads[i], view, 0x1E, 1.0f, 0);
            }
        }
    }

    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 world;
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
    func_020bee3c(&translation, &translation,
                  (s32) (data_ov005_02204a00[7] > 0.0f ? 0.5f + 4096.0f * data_ov005_02204a00[7]
                                                       : 4096.0f * data_ov005_02204a00[7] - 0.5f),
                  (s32) (data_ov005_02204a00[6] > 0.0f ? 0.5f + 4096.0f * data_ov005_02204a00[6]
                                                       : 4096.0f * data_ov005_02204a00[6] - 0.5f),
                  0);
    func_020be9ec(&world, &translation, &world);
    func_020be9ec(&world, view, &world);
    func_ov005_02203b38(self, 1, 0, self->images[1], self->quads[0], data_ov005_02204a00[3], &world);
    func_ov005_02203b38(self, 1, 0, self->images[2], self->quads[4], data_ov005_02204a00[5], &world);
    func_ov005_022047c4(self, view);
    if (self->unk_304 != 0) {
        func_ov005_02203350(self, 1, 0, self->unk_364, self->quads[2], view, 0x1E, 1.0f, 0);
    }
    func_ov005_02203350(self, 6, 0xA, self->unk_3AC, self->quads[3], view, 0x1E, data_ov005_02204a00[0], 0);
}
