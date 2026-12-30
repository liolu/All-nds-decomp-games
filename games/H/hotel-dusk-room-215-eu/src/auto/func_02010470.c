#include "m2c.h"

typedef struct {
    s16 red;
    s16 green;
    s16 blue;
} Color;

typedef struct {
    u8 unk_00[0x48];
    u8 *mask;
    u8 unk_4C[0xC];
    u8 *pixels;
    u8 unk_5C[0x20];
    void *image;
    s32 imageAddress;
    s32 imageSize;
    void *palette;
    s32 paletteAddress;
    s32 paletteSize;
    s32 unk_94;
    s32 unk_98;
    s32 unk_9C;
    s32 format;
    s32 unk_A4;
    s32 texture;
    s32 texturePalette;
    s32 unk_B0;
    u16 colors[16];
} Self;

void *func_02004f84(s32);
s32 func_02005b38();
s32 func_02005c60();
Color func_02098ed0(void *);
void func_020cfff8(void *, void *, s32);
extern u8 data_02100e74[];
extern u8 data_02107b98[];

static inline u16 MakeColor(Color *color) {
    return color->red | (color->green << 5) | (color->blue << 10);
}

void func_02010470(Self *self, s32 width, s32 height) {
    Color color;
    Color result;
    u8 *pixels;
    s32 x;
    s32 y;
    s32 count;
    s32 bits;
    u8 *mask;
    s32 size;
    int sum;

    result = func_02098ed0(data_02107b98);
    color  = result;
    {
        u16 colors[16] = {0,
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color),
                          MakeColor(&color)};

        func_020cfff8(self->colors, colors, 0x20);
    }
    self->mask = func_02004f84((width / 2) * (height / 2) / 4);
    mask       = self->mask;
    count      = 0;
    bits       = 0;
    pixels     = self->pixels;
    for (y = 0; y < height; y += 2) {
        for (x = 0; x < width; x += 2) {
            bits = (u8) (bits >> 2);
            sum  = pixels[0] | pixels[1] | pixels[width];
            sum |= (pixels + width)[1];
            if (sum != 0) {
                bits = (u8) (bits | 0xC0);
            }
            pixels += 2;
            if ((count & 3) == 3) {
                *mask++ = bits;
                bits    = 0;
            }
            count++;
        }
        pixels += width;
    }
    if (self->format == 8) {
        size          = width * height / 4 / 4;
        self->texture = func_02005c60(data_02100e74, 3, size);
    } else {
        size          = width * height / 4 / 4;
        self->texture = func_02005c60(data_02100e74, 4, size);
    }
    self->texturePalette = func_02005b38(data_02100e74, 1, 0x20);
    self->image          = self->mask;
    self->imageAddress   = self->texture;
    self->imageSize      = size;
    self->palette        = self->colors;
    self->paletteAddress = self->texturePalette;
    self->paletteSize    = 0x20;
    self->unk_94         = 0;
    self->unk_98         = 0;
    self->unk_9C         = 0;
}
