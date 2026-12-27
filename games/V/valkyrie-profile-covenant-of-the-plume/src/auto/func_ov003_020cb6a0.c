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

typedef struct Table {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Window *window;
    /* 0x10 */ s16 x;
    /* 0x12 */ s16 y;
    /* 0x14 */ s16 width;
    /* 0x16 */ s16 height;
    /* 0x18 */ u8 layer;
    /* 0x19 */ u8 unk_19[4];
    /* 0x1D */ u8 moving;
    /* 0x1E */ u8 unk_1E[0xE];
    /* 0x2C */ int curHeight;
    /* 0x30 */ u16 top[3]; /* left, middle, right */
    /* 0x36 */ u16 even[3];
    /* 0x3C */ u16 odd[3];
    /* 0x42 */ u16 cursorTop[3];
    /* 0x48 */ u16 cursorBottom[3];
    /* 0x4E */ u16 bottom[3];
    /* 0x54 */ u8 unk_54;
    /* 0x55 */ u8 cursor;
    /* 0x56 */ u8 visible;
    /* 0x57 */ u8 unk_57[2];
    /* 0x59 */ u8 hasCursor;
} Table;

extern void func_0207b5f0(Layer *layer);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_ClearLayer(Canvas *canvas, int layer) {
    func_0207b5f0(&canvas->layers[layer]);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline u16 *Canvas_GetMap(Canvas *canvas, int layer, int x, int y) {
    return canvas->layers[layer].map + (x - canvas->x + canvas->layers[layer].stride * (y - canvas->y));
}

void func_ov003_020cb6a0(Table *self, int visible) {
    int inner;
    int rows;
    u16 left;
    u16 *row;
    u16 mid;
    u16 right;
    u16 left2;
    u16 mid2;
    u16 right2;
    int j;
    int i;
    int k;
    u16 *p2;
    u16 m4;
    u16 m5;
    u16 m6;
    int i4;
    int i5;
    u16 middle2;
    u16 middle;
    int i3;
    int layer = self->layer;
    int width;
    u16 *p;
    int pitch;
    int height;
    Canvas *canvas = self->window->canvas;
    u16 *q;
    u16 *pL;
    u16 *qL;
    int x;
    int y;

    Canvas_ClearLayer(canvas, layer);
    if (visible != 0 && self->visible != 0) {
        x      = self->x;
        y      = self->y;
        width  = self->width;
        height = self->moving == 0 ? self->height : self->curHeight;
        inner  = width - 2;
        rows   = height - 2;
        pitch  = canvas->pitch;
        row    = Canvas_GetMap(canvas, layer, x, y);
        p      = row;
        *p++   = self->top[0];
        middle = self->top[1];
        for (i3 = 0; i3 < inner; i3++) {
            *p++ = middle;
        }
        *p = self->top[2];
        row += pitch;
        left   = self->even[0];
        mid    = self->even[1];
        right  = self->even[2];
        left2  = self->odd[0];
        mid2   = self->odd[1];
        right2 = self->odd[2];
        for (j = 0; j < rows; j++) {
            p2 = row;
            if (!(j & 1)) {
                *p2++ = left;
                for (i = 0; i < inner; i++) {
                    *p2++ = mid;
                }
                *p2 = right;
            } else {
                *p2++ = left2;
                for (k = 0; k < inner; k++) {
                    *p2++ = mid2;
                }
                *p2 = right2;
            }
            row += pitch;
        }
        p    = row;
        *p++ = self->bottom[0];
        m4   = self->bottom[1];
        for (i4 = 0; i4 < inner; i4++) {
            *p++ = m4;
        }
        *p = self->bottom[2];
        if (self->moving == 0 && self->hasCursor != 0) {
            pL    = Canvas_GetMap(canvas, layer, x, y + 1 + self->cursor * 2);
            qL    = pL + pitch;
            *pL++ = self->cursorTop[0];
            *qL++ = self->cursorBottom[0];
            m5    = self->cursorTop[1];
            m6    = self->cursorBottom[1];
            for (i5 = 0; i5 < inner; i5++) {
                *pL++ = m5;
                *qL++ = m6;
            }
            *pL = self->cursorTop[2];
            *qL = self->cursorBottom[2];
        }
    }
}
