/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 attr0;
    u16 attr1;
    u32 tile : 10;
    u32 pad : 22;
} Glyph;

typedef struct {
    u8 unk_00[0xC8];
    u8 *data;
} Manager;

extern Manager data_0213b2b4;
void func_02078774(u32 x, u32 y, u32 color);

void func_0207881c(Glyph *glyph, u8 *palette) {
    u8 *image;
    u32 col;
    u32 row;
    s32 x;
    s32 y;

    x     = (glyph->attr1 & 0x1FF) << 23;
    y     = (glyph->attr0 & 0xFF) << 24;
    image = data_0213b2b4.data + 0x8000;
    image += glyph->tile * 32;
    y /= 0x1000000;
    x /= 0x800000;
    y += 0x60;
    x += 0x80;

    for (row = 0; row < 8; row++) {
        for (col = 0; col < 8; col += 2) {
            func_02078774(x + col, y + row, palette[*image & 0xF]);
            func_02078774(x + col + 1, y + row, palette[(*image & 0xF0) >> 4]);
            image++;
        }
    }
}
