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
    /* 0x20 */ int text;
    /* 0x24 */ u16 tile;
    /* 0x26 */ u8 palette;
    /* 0x27 */ u8 mode;
} Icon;

void func_0207b610(Layer *layer, int x, int y, int w, int h);
void func_0207b694(Layer *layer, int x, int y, int w, int h, int text, int arg6);
void func_0207b728(Layer *layer, int x, int y, int w, int h, int tile, int palette);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_Clear(Canvas *canvas, int layer, int x, int y, int w, int h) {
    func_0207b610(&canvas->layers[layer], x - canvas->x, y - canvas->y, w, h);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline void Canvas_Text(Canvas *canvas, int layer, int x, int y, int w, int h, int text, int arg7) {
    func_0207b694(&canvas->layers[layer], x - canvas->x, y - canvas->y, w, h, text, arg7);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline void Canvas_Fill(Canvas *canvas, int layer, int x, int y, int w, int h, int tile, int palette) {
    func_0207b728(&canvas->layers[layer], x - canvas->x, y - canvas->y, w, h, tile, palette);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

void func_0207d824(Icon *self, int visible) {
    Canvas *canvas = self->window->canvas;
    int layer      = self->layer;
    int x          = self->x;
    int y          = self->y;
    int w          = self->w;
    int h          = self->h;

    if (self->mode == 0) {
        if (visible != 0 && self->text != 0) {
            Canvas_Text(canvas, layer, x, y, w, h, self->text, 0x20);
        } else {
            Canvas_Clear(canvas, layer, x, y, w, h);
        }
    } else if (visible != 0) {
        Canvas_Fill(canvas, layer, x, y, w, h, self->tile, self->palette);
    } else {
        Canvas_Clear(canvas, layer, x, y, w, h);
    }
}
