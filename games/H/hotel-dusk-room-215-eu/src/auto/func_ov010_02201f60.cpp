#include "m2c.h"

struct Texture {
    s32 unk_00[11];
};

struct Matrix {
    s32 m[4][4];
};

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
    u8 pad_000[0x2AC];
    s16 unk_2AC;
    u8 pad_2AE[0x236];
    Texture textures[8];
    Image first;
    Image second;
    s32 unk_684;
};

struct Config {
    s32 unk_00[6];
    s32 unk_18;
    s32 unk_1C;
};

extern "C" {
extern Config data_ov010_02205580;
void func_ov010_02204708(Self *self, s32 light, s32 count, Image image, Texture texture, s32 color, s32 color2, Matrix *view,
                         s32 arg8);
void func_ov010_0220404c(Self *self, s32 light, s32 count, Image image, Texture texture, s32 color, Matrix *view);

void func_ov010_02201f60(Self *self, Matrix *view) {
    if (self->unk_2AC < 1) {
        return;
    }
    func_ov010_02204708(self, 6, 0, self->first, self->textures[7], data_ov010_02205580.unk_18, data_ov010_02205580.unk_1C,
                        view, self->unk_684);
    func_ov010_0220404c(self, 6, 0, self->second, self->textures[7], data_ov010_02205580.unk_18, view);
}
}
