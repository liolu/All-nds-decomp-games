#include "m2c.h"

struct Model {
    s32 unk_00[24];
};

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Matrix;

struct Image;
extern "C" void func_0208b0f0(Image *image);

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
        func_0208b0f0(this);
    }
};

struct Self {
    u8 pad_000[0xC];
    u8 unk_00C[0x2EE];
    u8 unk_2FA;
    u8 pad_2FB[0x4D];
    Vec3 unk_348[6];
    Vec3 unk_390[6];
    u8 pad_3D8[0x60];
    Model unk_438;
    Model unk_498;
    Model unk_4F8;
    Model balls[10];
    u8 pad_918[0x18];
    Image unk_930;
    Image unk_950;
    Image unk_970;
    u8 pad_990[0x25];
    u8 unk_9B5;
};

struct Config {
    s16 unk_00;
    s16 unk_02;
    s32 unk_04;
    f32 unk_08;
    s32 unk_0C[5];
    f32 unk_20;
    s32 unk_24;
    f32 unk_28;
    s32 unk_2C[2];
    f32 unk_34;
    s32 unk_38[2];
    f32 unk_40;
    s32 unk_44[3];
    f32 unk_50;
};

extern "C" {
extern Config data_ov011_02204d40;
void func_02027688(void *arg0, s16 x, s16 y, f32 scale);
void func_ov011_022007dc(Self *self, s32 polygon, s32 count, Vec3 *vertices, Model model, f32 scale, Matrix *view);
void func_ov011_022010bc(Self *self, s32 polygon, s32 count, Image image, Model model, f32 scale, Matrix *view, f32 height);
void func_ov011_022017a8(Self *self, s32 polygon, s32 count, Image image, Model model, f32 scale, Matrix *view);
void func_ov011_02201e64(Self *self, s32 polygon, s32 count, Model model, Matrix *view, f32 arg5, f32 arg6);

s32 func_ov011_021ff5e4(Self *self, Matrix *view) {
    s32 i;

    if (self->unk_2FA != 0) {
        func_ov011_022007dc(self, 6, 12, self->unk_390, self->unk_438, 1.0f, view);
    } else {
        func_ov011_022010bc(self, 1, 0, self->unk_970, self->unk_438, data_ov011_02204d40.unk_08, view,
                            data_ov011_02204d40.unk_34);
    }
    if (self->unk_2FA != 0) {
        func_ov011_022007dc(self, 6, 10, self->unk_348, self->unk_4F8, 1.0f, view);
    } else {
        func_ov011_022010bc(self, 1, 0, self->unk_930, self->unk_4F8, data_ov011_02204d40.unk_20, view, 1.0f);
    }
    for (i = 0; i < 10; i++) {
        func_ov011_022017a8(self, 1, 0, self->unk_950, self->balls[i], data_ov011_02204d40.unk_40, view);
        if (self->unk_2FA != 0) {
            func_ov011_02201e64(self, 1, 0, self->balls[i], view, data_ov011_02204d40.unk_50, data_ov011_02204d40.unk_28);
        }
    }
    if (self->unk_9B5 != 0) {
        func_02027688(self->unk_00C, data_ov011_02204d40.unk_02, data_ov011_02204d40.unk_00, 1.0f);
    }
    return 0;
}
}
