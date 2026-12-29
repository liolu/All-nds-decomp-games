/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 tile;
    u8 unk_01;
    u8 unk2;
    u8 palette;
    u8 unk_04[2];
    u16 x;
    u16 y;
    u8 unk_0a[2];
} Glyph;

typedef struct {
    u8 screen;
    u8 palette;
    s16 x;
    s16 y;
} TextPos;

void func_020062ac(s32, Glyph *);
void func_02106070(u16, void *, s32);

void func_02070c94(TextPos *pos, s8 *text) {
    Glyph glyph;
    volatile u16 zero;
    u8 layer;
    s32 c;

    zero = 0;
    func_02106070(zero, &glyph, sizeof(Glyph));
    glyph.unk2    = 1;
    glyph.x       = pos->x;
    glyph.y       = pos->y;
    glyph.palette = pos->palette;
    layer         = pos->screen == 0 ? 9 : 8;
    while ((c = *text++) != 0) {
        if (c != ' ') {
            glyph.tile = c - 0x2B;
            func_020062ac(layer, &glyph);
        }
        glyph.x += 8;
    }
}
