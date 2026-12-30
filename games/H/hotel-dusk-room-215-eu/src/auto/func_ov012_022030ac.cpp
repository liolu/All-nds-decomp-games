#include "m2c.h"

struct Shape {
    s32 unk_00[13];
};

struct Matrix;

struct Image;
extern "C" void func_0208c904(Image *image);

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

struct Self {
    u8 pad_000[0x2EC];
    s16 level;
    u8 pad_2EE[0x39A];
    f32 unk_688;
    u8 pad_68C[8];
    Shape unk_694;
    Shape unk_6C8;
    Shape unk_6FC;
    u8 pad_730[0x16E];
    s16 unk_89E;
    Image unk_8A0;
    Image unk_8C0;
    Image unk_8E0;
    Image unk_900;
    Image unk_920;
    Image unk_940;
    Image unk_960;
    f32 unk_980;
};

extern "C" {
extern f32 data_ov012_0220b5a0[];
void func_ov012_02205ec0(Self *self, s32 polygon, s32 count, Image image, Shape shape, f32 scale, Matrix *view);

void func_ov012_022030ac(Self *self, Matrix *view) {
    if (self->level == 2) {
        if (self->unk_89E >= 0x16) {
            func_ov012_02205ec0(self, 1, 0, self->unk_960, self->unk_6FC, self->unk_688, view);
        } else {
            func_ov012_02205ec0(self, 1, 0, self->unk_940, self->unk_6FC, self->unk_688, view);
        }
    } else {
        func_ov012_02205ec0(self, 1, 0, self->unk_920, self->unk_6C8, self->unk_688, view);
    }
    func_ov012_02205ec0(self, 1, 0, self->unk_8A0, self->unk_694, data_ov012_0220b5a0[1], view);
}
}
