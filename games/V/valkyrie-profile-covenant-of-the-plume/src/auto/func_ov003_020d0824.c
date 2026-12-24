/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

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

typedef struct Label {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Window *window;
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ u16 *tiles;
    /* 0x34 */ int y;
} Label;

extern void func_0207b610(Layer *layer, int x, int y, int w, int h);
extern void func_0207b694(Layer *layer, int x, int y, int w, int h, u16 *tiles, int pitch);
extern void func_0207dc88(Label *self, int visible);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_Erase(Canvas *canvas, int layer, int x, int y, int w, int h) {
    func_0207b610(&canvas->layers[layer], x - canvas->x, y - canvas->y, w, h);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline void Canvas_Draw(Canvas *canvas, int layer, int x, int y, int w, int h, u16 *tiles, int pitch) {
    func_0207b694(&canvas->layers[layer], x - canvas->x, y - canvas->y, w, h, tiles, pitch);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

void func_ov003_020d0824(Label *self, int visible) {
    Canvas *canvas = self->window->canvas;

    if (visible != 0) {
        Canvas_Draw(canvas, 5, 0x18, self->y, 8, 1, self->tiles, 0x20);
    } else {
        Canvas_Erase(canvas, 5, 0x18, self->y, 8, 1);
    }
    func_0207dc88(self, visible);
}
