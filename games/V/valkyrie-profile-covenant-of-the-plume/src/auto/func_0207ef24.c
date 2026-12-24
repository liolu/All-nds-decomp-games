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
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ u16 tile;
} Font;

typedef struct {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Window *window;
    /* 0x10 */ s16 x;
    /* 0x12 */ s16 y;
    /* 0x14 */ s16 w;
    /* 0x16 */ s16 h;
    /* 0x18 */ u8 layer;
    /* 0x19 */ u8 unk_19[7];
    /* 0x20 */ Font *font;
    /* 0x24 */ u8 unk_24[0x1F];
    /* 0x43 */ u8 drawn;
} List;

void func_0207b7d8(Layer *layer, int x, int y, int w, int h, int tile, int arg6);

typedef enum {
    LAYER_0,
    LAYER_1,
    LAYER_2,
    LAYER_3
} LayerId;

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_Draw(Canvas *canvas, LayerId layer, int x, int y, int w, int h, int tile, int arg7) {
    func_0207b7d8(&canvas->layers[layer], x - canvas->x, y - canvas->y, w, h, tile, arg7);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

void func_0207ef24(List *self) {
    Canvas *canvas = self->window->canvas;

    if (self->drawn != 0) {
        Screen_SetDirty(canvas->screen, canvas->plane);
        return;
    }
    Canvas_Draw(canvas, (LayerId) self->layer, self->x, self->y, self->w, self->h, self->font->tile, 0);
    self->drawn = 1;
}
