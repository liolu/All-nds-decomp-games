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

typedef struct Battle {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ u16 *tiles;
} Battle;

typedef struct Menu {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Window *window;
    /* 0x10 */ u8 unk_10[8];
    /* 0x18 */ u8 layer;
    /* 0x19 */ u8 unk_19[5];
    /* 0x1E */ s16 cursor; /* 1-based */
    /* 0x20 */ u8 count;
    /* 0x21 */ u8 hasTitle;
} Menu;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Battle *battle;
} Game;

extern Game data_020bcc00;

extern void func_0207b610(Layer *layer, int x, int y, int w, int h);
extern void func_0207b694(Layer *layer, int x, int y, int w, int h, u16 *tiles, int pitch);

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

void func_ov003_020d5f20(Menu *self, int visible) {
    Battle **battle = &data_020bcc00.battle;
    int y;
    int i;
    u16 *tiles;
    Canvas *canvas = self->window->canvas;
    int layer      = self->layer;

    if (visible != 0) {
        y = 14;
        Canvas_Draw(canvas, layer, 0, 14, 14, 3, (*battle)->tiles, 0x20);
        y += 3;
        tiles = (*battle)->tiles;
        for (i = 0; i < self->count; i++) {
            Canvas_Draw(canvas, layer, 0, y, 14, 2, i + 1 == self->cursor ? tiles + 0xA0 : tiles + 0x60, 0x20);
            y += 2;
        }
        Canvas_Draw(canvas, layer, 0, y, 14, 1, (*battle)->tiles + 0xE0, 0x20);
        if (self->hasTitle != 0) {
            Canvas_Draw(canvas, layer, 0, 10, 16, 4, (*battle)->tiles + ((self->cursor == 0 ? 4 : 0) * 0x20 + 0x10), 0x20);
        }
    } else {
        Canvas_Erase(canvas, layer, 0, 14, 14, self->count * 2 + 4);
        if (self->hasTitle != 0) {
            Canvas_Erase(canvas, layer, 0, 10, 16, 4);
        }
    }
}
