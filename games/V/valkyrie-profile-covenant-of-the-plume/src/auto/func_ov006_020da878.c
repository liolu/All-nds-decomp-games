/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

typedef enum {
    LAYER_0,
    LAYER_1,
    LAYER_2,
    LAYER_3,
    LAYER_4,
    LAYER_5,
    LAYER_6,
    LAYER_7
} LayerId;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
} Screen;

typedef struct Layer {
    /* 0x00 */ u16 *map;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u8 stride;
} Layer;

typedef struct Canvas {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Layer layers[8];
    /* 0x6C */ Screen *screen;
    /* 0x70 */ Plane plane;
    /* 0x74 */ int x;
    /* 0x78 */ int y;
    /* 0x7C */ int pitch;
    /* 0x80 */ int unk_80;
    /* 0x84 */ u8 visible;
} Canvas;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Canvas *canvas;
} Window;

typedef struct Gauge {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Window *window;
    /* 0x10 */ s16 x;
    /* 0x12 */ s16 y;
    /* 0x14 */ s16 width;
    /* 0x16 */ s16 height;
    /* 0x18 */ u8 layer;
    /* 0x19 */ u8 unk_19[7];
    /* 0x20 */ int ratio; /* 0x1000 = full */
    /* 0x24 */ u8 palette;
} Gauge;

extern void func_0207b610(Layer *layer, int x, int y, int w, int h);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_Erase(Canvas *canvas, LayerId layer, int x, int y, int w, int h) {
    func_0207b610(&canvas->layers[layer], x - canvas->x, y - canvas->y, w, h);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline int Gauge_GetFill(int ratio, int width) {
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

static inline u16 *Canvas_GetCell(Canvas *canvas, LayerId layer, int x, int y) {
    return &canvas->layers[layer].map[(x - canvas->x) + canvas->layers[layer].stride * (y - canvas->y)];
}

static inline u16 Tile_Make(u16 tile, u8 palette) {
    return (palette << 12) | tile;
}

void func_ov006_020da878(Gauge *self, int visible) {
    Canvas *canvas = self->window->canvas;
    u16 tile;
    int fill;
    int full;
    int rest;
    u16 *map;
    u16 fullTile;
    int i;
    int part;
    int j;

    if (visible != 0) {
        fill = Gauge_GetFill(self->ratio, self->width);
        tile = (self->palette << 12) | 0x1C0;
        map  = Canvas_GetCell(canvas, self->layer, self->x, self->y);
        full = fill >> 3;
        rest = self->width - full;
        part = fill & 7;
        if (full > 0) {
            fullTile = tile + 8;
            for (j = 0; j < full; j++) {
                *map++ = fullTile;
            }
        }
        if (part > 0) {
            rest--;
            *map++ = tile + part;
        }
        if (rest > 0) {
            for (i = 0; i < rest; i++) {
                *map++ = tile;
            }
        }
        Screen_SetDirty(canvas->screen, canvas->plane);
    } else {
        Canvas_Erase(canvas, self->layer, self->x, self->y, self->width, 1);
    }
}
