/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 unk_00[0x70];
    /* 0x70 */ s32 plane;
} Canvas;

typedef struct {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Canvas *canvas;
} Window;

typedef struct {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Window *window;
    /* 0x10 */ s16 cellX;
    /* 0x12 */ s16 cellY;
    /* 0x14 */ s16 cellW;
    /* 0x16 */ s16 cellH;
    /* 0x18 */ u8 layer;
    /* 0x19 */ u8 unk_19;
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B[5];
    /* 0x20 */ int x;
    /* 0x24 */ int y;
    /* 0x28 */ int width;
    /* 0x2C */ int height;
    /* 0x30 */ u8 unk_30[0x20];
    /* 0x50 */ s32 style;
    /* 0x54 */ u16 tiles[9];
    /* 0x66 */ u16 fill;
    /* 0x68 */ u8 unk_68[8];
    /* 0x70 */ u8 blinkState;
    /* 0x71 */ u8 moving;
    /* 0x72 */ u8 opening;
    /* 0x73 */ u8 closing;
    /* 0x74 */ u8 lit;
    /* 0x75 */ u8 hasCursor;
    /* 0x76 */ u8 hasBar;
} Frame;

typedef struct {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ const u16 *tiles;
    /* 0x014 */ u8 unk_014[0x970];
    /* 0x984 */ s32 layers[2];
} Resource;

typedef struct {
    u8 x;
    u8 y;
} Cell;

extern Resource *data_020be12c;
extern const Cell data_020966b8[9];

void func_0207e09c(Frame *self, s16 x, s16 y, s16 w, s32 h, s32 style) {
    Resource *res = data_020be12c;
    s32 left;
    s32 tile;
    s32 row;
    const u16 *base;
    const Cell *cell;
    s32 i;

    self->layer      = res->layers[self->window->canvas->plane];
    self->cellX      = x;
    self->cellY      = y;
    self->cellW      = w;
    self->cellH      = h;
    self->x          = x << 12;
    self->y          = y << 12;
    self->width      = w << 12;
    self->height     = h << 12;
    self->style      = style;
    self->blinkState = 0;
    self->moving     = (style & 4) ? 0 : 1;
    self->opening = self->closing = self->lit = self->hasCursor = self->hasBar = 0;

    tile = 0x1F;
    if (style & 2) {
        left = (style & 1) ? 0x19 : 0x16;
        row  = 1;
    } else {
        left = (style & 1) ? 0x13 : 0x10;
        row  = 0;
    }
    base = res->tiles + left;
    cell = data_020966b8;
    for (i = 0; i < 9; i++) {
        self->tiles[i] = base[(cell->y << 5) + cell->x];
        cell++;
    }
    tile         = tile + (row << 5);
    self->fill   = res->tiles[tile];
    self->unk_19 = 1;
    self->dirty  = 1;
}
