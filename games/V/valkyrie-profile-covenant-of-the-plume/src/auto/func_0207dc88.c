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
    /* 0x19 */ u8 unk_19[7];
    /* 0x20 */ int value;
    /* 0x24 */ u8 unk_24[5];
    /* 0x29 */ s8 digits;
    /* 0x2A */ u8 digitWidth;
    /* 0x2B */ u8 digitHeight;
    /* 0x2C */ u8 unk_2C;
} Number;

void func_0207b610(Layer *layer, int x, int y, int w, int h);
void func_0207d9f8(Number *self, u16 *cell, int digits, int value, int pitch, int arg5);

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

void func_0207dc88(Number *self, int visible) {
    Canvas *canvas = self->window->canvas;
    int layer      = self->layer;
    int x          = self->x;
    int y          = self->y;

    if (visible != 0 && self->value != 0x7FFFFFFF) {
        func_0207d9f8(self, Canvas_GetCell(canvas, layer, x, y), self->digits, self->value, canvas->pitch, self->unk_2C);
        Screen_SetDirty(canvas->screen, canvas->plane);
    } else {
        Canvas_Clear(canvas, layer, x, y, self->digitWidth * self->digits, self->digitHeight);
    }
}
