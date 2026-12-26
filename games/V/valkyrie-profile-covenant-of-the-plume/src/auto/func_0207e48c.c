/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

typedef struct {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
} Screen;

typedef struct {
    /* 0x00 */ u16 *cells;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ u8 stride;
} Layer;

typedef struct {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Layer layers[8];
    /* 0x6C */ Screen *screen;
    /* 0x70 */ Plane plane;
    /* 0x74 */ int x;
    /* 0x78 */ int y;
    /* 0x7C */ int pitch;
    /* 0x80 */ s32 unk_80;
    /* 0x84 */ u8 visible;
} Canvas;

typedef struct {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Canvas *canvas;
} Window;

typedef struct {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Window *window;
    /* 0x10 */ s16 x;
    /* 0x12 */ s16 y;
    /* 0x14 */ s16 w;
    /* 0x16 */ s16 h;
    /* 0x18 */ u8 layer;
    /* 0x19 */ u8 unk_19[4];
    /* 0x1D */ u8 busy;
    /* 0x1E */ u8 unk_1E[0x12];
    /* 0x30 */ int animX;
    /* 0x34 */ int animY;
    /* 0x38 */ int animW;
    /* 0x3C */ int animH;
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ u16 topTiles[3];
    /* 0x5A */ u16 midTiles[3];
    /* 0x60 */ u16 bottomTiles[3];
    /* 0x66 */ u16 barTile;
    /* 0x68 */ u16 unk_68;
    /* 0x6A */ u8 markX;
    /* 0x6B */ u8 markY;
    /* 0x6C */ u8 markW;
    /* 0x6D */ u8 markH;
    /* 0x6E */ u8 barY;
    /* 0x6F */ u8 unk_6F;
    /* 0x70 */ u8 blink;
    /* 0x71 */ u8 shown;
    /* 0x72 */ u8 opening;
    /* 0x73 */ u8 closing;
    /* 0x74 */ u8 blinkOn;
    /* 0x75 */ u8 hasMark;
    /* 0x76 */ u8 hasBar;
} Frame;

void func_0207b610(Layer *layer, int x, int y, int w, int h);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_Clear(Canvas *canvas, int layer, int x, int y, int w, int h) {
    func_0207b610(&canvas->layers[layer], x - canvas->x, y - canvas->y, w, h);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline u16 *Canvas_GetCell(Canvas *canvas, int layer, int x, int y) {
    return &canvas->layers[layer].cells[(x - canvas->x) + canvas->layers[layer].stride * (y - canvas->y)];
}

void func_0207e48c(Frame *self, int visible) {
    u16 *bar;
    u16 left;
    int innerW;
    u16 mid;
    u16 *p1;
    int x;
    int markW;
    int innerH;
    int markH;
    u16 *p2;
    int h;
    int layer;
    int barW;
    u16 b0;
    int y;
    u16 b1;
    u16 *mark;
    int w;
    u16 *p0;
    u16 *cell;
    int j2;
    u16 tile;
    u16 a1;
    u16 right;
    int j1;
    int i2;
    int i1;
    u16 a2;
    u16 *p3;
    u16 a0;
    int i0;
    int i3;
    u16 b2;
    Canvas *canvas;
    int i4;
    int pitch;

    canvas = self->window->canvas;
    layer  = self->layer;
    Canvas_Clear(canvas, layer, self->x, self->y, self->w, self->h);
    if (visible == 0 || self->shown == 0) {
        return;
    }
    if (self->busy == 0) {
        x = self->x;
        y = self->y;
        w = self->w;
        h = self->h;
    } else {
        x = self->animX >> 12;
        y = self->animY >> 12;
        w = self->animW >> 12;
        h = self->animH >> 12;
    }
    a1     = self->topTiles[1];
    a0     = self->topTiles[0];
    innerH = h - 2;
    innerW = w - 2;
    a2     = self->topTiles[2];
    cell   = Canvas_GetCell(canvas, layer, x, y);
    pitch  = canvas->pitch;
    p0     = cell;
    *p0++  = a0;
    for (i0 = 0; i0 < innerW; i0++) {
        *p0++ = a1;
    }
    *p0 = a2;
    cell += pitch;
    left  = self->midTiles[0];
    mid   = self->midTiles[1];
    right = self->midTiles[2];
    for (j1 = 0; j1 < innerH; j1++) {
        p1    = cell;
        *p1++ = left;
        for (i1 = 0; i1 < innerW; i1++) {
            *p1++ = mid;
        }
        *p1 = right;
        cell += pitch;
    }
    b1    = self->bottomTiles[1];
    p2    = cell;
    b0    = self->bottomTiles[0];
    b2    = self->bottomTiles[2];
    *p2++ = b0;
    for (i2 = 0; i2 < innerW; i2++) {
        *p2++ = b1;
    }
    *p2 = b2;
    if (self->busy != 0) {
        return;
    }
    if (self->hasMark != 0 && (self->blink == 0 || self->blinkOn != 0)) {
        markW = self->markW;
        markH = self->markH;
        mark  = Canvas_GetCell(canvas, layer, self->markX, self->markY);
        for (j2 = 0; j2 < markH; j2++) {
            p3 = mark;
            for (i3 = 0; i3 < markW; i3++) {
                *p3++ += 0x20;
            }
            mark += pitch;
        }
    }
    if (self->hasBar != 0) {
        barW = w - 2;
        bar  = Canvas_GetCell(canvas, layer, x + 1, self->barY);
        tile = self->barTile;
        for (i4 = 0; i4 < barW; i4++) {
            *bar++ = tile;
        }
    }
}
