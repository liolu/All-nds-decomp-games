#include "m2c.h"

typedef struct {
    s32 unk_0;
    s32 unk_4;
    u8 *pixels;
    u8 *planes[16];
} Image;

void func_ov000_01ffa500(Image *self) {
    u8 *planes[16];
    u8 *plane;
    u8 color;
    s32 pos;
    s32 out;
    u8 *pixels = self->pixels;
    s32 y;
    s32 x;
    s32 i;

    for (i = 0; i < 16; i++) {
        planes[i] = self->planes[i];
    }
    pos = 0;
    out = 0;
    for (y = 0; y < 192; y++) {
        for (x = 0; x < 256; x++) {
            if (x & 1) {
                color >>= 4;
                pos++;
            } else {
                color = pixels[pos];
            }
            plane = planes[color & 0xF];
            switch (x & 3) {
                case 0:
                    plane[out] |= 0x03;
                    break;
                case 1:
                    plane[out] |= 0x0C;
                    break;
                case 2:
                    plane[out] |= 0x30;
                    break;
                case 3:
                    plane[out] |= 0xC0;
                    out++;
                    break;
            }
        }
    }
}
