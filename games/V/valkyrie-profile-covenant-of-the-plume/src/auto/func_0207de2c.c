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
    /* 0x20 */ int ratio;
    /* 0x24 */ int max;
    /* 0x28 */ int pos;
    /* 0x2C */ int rows;
    /* 0x30 */ int length;
    /* 0x34 */ u16 thumb[16];
    /* 0x54 */ u16 trackRight;
    /* 0x56 */ u16 thumbFull;
    /* 0x58 */ u16 top[4];
    /* 0x60 */ u16 bottom[4];
    /* 0x68 */ u16 trackLeft;
} ScrollBar;

int func_02000fd0(int num, int den);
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

void func_0207de2c(ScrollBar *self, int visible) {
    u16 *q;
    int pos;
    int size;
    Canvas *canvas = self->window->canvas;
    int layer      = self->layer;
    int x          = self->x;
    int y          = self->y;
    int w          = self->w;
    int h          = self->h;
    int pitch;
    int max;
    u16 *cell;
    u16 *p;
    u16 left;
    u16 right;
    int i;
    int end;
    int offset;
    int row;
    int rest;
    int count;

    if (visible != 0) {
        cell     = Canvas_GetCell(canvas, layer, x, y);
        pitch    = canvas->pitch;
        p        = cell;
        p[0]     = self->top[0];
        p[1]     = self->top[1];
        p[pitch] = self->top[2];
        p += pitch;
        p[1] = self->top[3];
        p += pitch;
        left  = self->trackLeft;
        right = self->trackRight;
        for (i = 0; i < self->rows; i++) {
            p[0] = left;
            p[1] = right;
            p += pitch;
        }
        p[0] = self->bottom[0];
        p[1] = self->bottom[1];
        p += pitch;
        p[0] = self->bottom[2];
        p[1] = self->bottom[3];
        if (self->ratio > 0 && self->ratio < 0x1000) {
            q   = &cell[pitch * 2 + 1];
            max = self->max;
            pos = self->pos;
            if (pos < 0) {
                pos = 0;
            } else if (pos > max) {
                pos = max;
            }
            size = (self->length * self->ratio) >> 12;
            if (size < 10) {
                size = 10;
                pos  = func_02000fd0(pos * func_02000fd0((self->length - 10) << 12, self->length), max);
            }
            offset = (self->length * pos) >> 12;
            end    = size + ((self->length * max) >> 12);
            if (end < self->length) {
                size += self->length - end;
            }
            row = offset >> 3;
            if (row > 0) {
                q += pitch * row;
            }
            rest = offset & 7;
            *q   = self->thumb[rest];
            q += pitch;
            size -= 8 - rest;
            if (size > 8) {
                count = size >> 3;
                if ((size & 7) == 0) {
                    count--;
                }
                if (count > 0) {
                    for (i = 0; i < count; i++) {
                        *q = self->thumbFull;
                        q += pitch;
                    }
                    size -= count * 8;
                }
            }
            if (size > 0) {
                *q = self->thumb[16 - size];
            }
        }
        Screen_SetDirty(canvas->screen, canvas->plane);
    } else {
        Canvas_Clear(canvas, layer, x, y, w, h);
    }
}
