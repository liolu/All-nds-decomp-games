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
    /* 0x19 */ u8 unk_19[7];
    /* 0x20 */ int value;
    /* 0x24 */ u16 tile;
    /* 0x26 */ u8 unk_26[2];
    /* 0x28 */ u8 palette;
    /* 0x29 */ s8 digits;
    /* 0x2A */ u8 unk_2A[6];
    /* 0x30 */ int maxValue;
    /* 0x34 */ u8 maxPalette;
    /* 0x35 */ u8 slashPalette;
} NumberPair;

void func_0207b610(Layer *layer, int x, int y, int w, int h);
void func_0207b728(Layer *layer, int x, int y, int w, int h, int tile, int palette);
s32 func_02000e44(s32 a, s32 b);
void func_ov006_020da618(NumberPair *self, int visible);

typedef struct {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 max;
    /* 0x10 */ s32 value;
} Meter;

extern Meter data_020bc98c;
extern const u8 data_ov006_020edb40[6];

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

static inline u16 Tile_Make(int tile, int palette) {
    return (palette << 12) | tile;
}

static inline void Canvas_Fill(Canvas *canvas, int layer, int x, int y, int w, int h, int tile, int palette) {
    func_0207b728(&canvas->layers[layer], x - canvas->x, y - canvas->y, w, h, tile, palette);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline int Gauge_GetFill(s32 ratio, int width) {
    int fill = (ratio * width) >> 9;

    if (fill == 0) {
        if (ratio > 0) {
            fill = 1;
        }
    } else if (fill > width * 8) {
        fill = width * 8;
    }
    return fill;
}

void func_ov006_020dab44(NumberPair *self, int visible) {
    u16 *top;
    u16 *bottom;
    s32 max;
    s32 value;
    s32 ratio;
    int fill;
    int full;
    int part;
    int rest;
    int col;
    int i;
    u16 tile;
    Canvas *canvas = self->window->canvas;

    if (visible != 0) {
        Meter *const meter = &data_020bc98c;

        max            = meter->max;
        self->maxValue = max >> 12;
        value          = meter->value;
        self->value    = value >> 12;
        ratio          = func_02000e44(value, max);
        if (ratio > 0x1000) {
            ratio = 0x1000;
        }
        fill   = Gauge_GetFill(ratio, 6);
        top    = Canvas_GetCell(canvas, 6, 0x18, 0x15);
        bottom = top + 0x20;
        full   = fill >> 3;
        rest   = 6 - full;
        part   = fill & 7;
        col    = 0;
        if (full > 0) {
            for (i = 0; i < full; i++) {
                tile      = Tile_Make(0xBE, data_ov006_020edb40[col]);
                *top++    = tile;
                *bottom++ = tile;
                col++;
            }
        }
        if (part > 0) {
            tile      = Tile_Make(part + 0xB6, data_ov006_020edb40[col]);
            *top++    = tile;
            *bottom++ = tile;
            rest--;
        }
        if (rest > 0) {
            for (i = 0; i < rest; i++) {
                *top++    = 0x50B6;
                *bottom++ = 0x50B6;
            }
        }
        Canvas_Fill(canvas, 5, 0x16, 0x15, 9, 2, 0x20E, 8);
        Canvas_Fill(canvas, 5, 0x12, 0x17, 5, 1, 0x1EC, 9);
    } else {
        Canvas_Clear(canvas, 6, 0x18, 0x15, 6, 2);
        Canvas_Clear(canvas, 5, 0x16, 0x15, 9, 2);
        Canvas_Clear(canvas, 5, 0x12, 0x17, 5, 1);
    }
    func_ov006_020da618(self, visible);
}
