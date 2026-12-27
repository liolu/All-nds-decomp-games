/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Tile map buffer copied to VRAM when dirty. */
typedef struct MapBuffer {
    /* 0x000 */ s32 unk_00;
    /* 0x004 */ u16 map[32][32];
    /* 0x804 */ s32 unk_804[3];
    /* 0x810 */ u8 dirty;
} MapBuffer;

/* Fills the map with consecutive tile numbers; palette 0xFF means no palette. */
void func_ov008_020ccf64(MapBuffer *self, int palette) {
    u16 tile;
    u16 *row;
    u16 *cell;
    u8 y;
    u8 x;

    tile = 0;
    row  = self->map[0];
    for (y = 0; y < 32; y++) {
        cell = row;
        for (x = 0; x < 32; x++) {
            if (palette == 0xFF) {
                *cell++ = tile++;
            } else {
                *cell++ = tile++ | (palette << 12);
            }
        }
        row += 32;
    }
    self->dirty = 1;
}
