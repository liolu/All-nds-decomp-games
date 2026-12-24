/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; // volatile: hardware registers

typedef struct Canvas Canvas;

typedef struct CanvasVtable {
    /* 0x00 */ void (*drawGlyph)(Canvas *canvas);
    /* 0x04 */ void (*clear)(Canvas *canvas, int color);
} CanvasVtable;

/* Character canvas. */
struct Canvas {
    /* 0x00 */ int unk_00[5];
    /* 0x14 */ CanvasVtable *vtable;
};

/* Text window (constructor func_ov007_020bee4c). */
typedef struct TextWindow {
    /* 0x00 */ int unk_00[4];
    /* 0x10 */ Canvas canvas;
} TextWindow;

/* Subtitles of a movie, faded in and out with the blend register. */
typedef struct Subtitles {
    /* 0x000 */ int unk_000;
    /* 0x004 */ u16 state;
    /* 0x006 */ s16 alpha;
    /* 0x008 */ int timer;
    /* 0x00C */ u32 time;
    /* 0x010 */ int unk_010[4];
    /* 0x020 */ u32 *endTime;
    /* 0x024 */ int unk_024[0x88];
    /* 0x244 */ TextWindow *window;
    /* 0x248 */ int unk_248;
    /* 0x24C */ u8 finished;
} Subtitles;

extern u16 data_020b8258;

void func_ov007_020bf020(TextWindow *window, int x, int y);
int func_ov007_020bfa74(Subtitles *self);

static inline void TextWindow_Clear(TextWindow *window) {
    Canvas *canvas = &window->canvas;

    canvas->vtable->clear(canvas, 0);
}

void func_ov007_020bf914(Subtitles *self) {
    switch (self->state) {
        case 0:
        case 1:
            break;
        case 2:
            if (func_ov007_020bfa74(self) != 0) {
                func_ov007_020bf020(self->window, 0, 0);
                self->state++;
            }
            break;
        case 3:
            self->alpha += (u32) data_020b8258 >> 1;
            if (self->alpha >= 0x1F) {
                self->alpha = 0x1F;
                self->timer -= data_020b8258;
                if (self->timer < 0) {
                    self->state++;
                }
            }
            break;
        case 4:
            self->alpha -= (u32) data_020b8258 >> 1;
            if (self->alpha <= 0) {
                self->alpha = 0;
                TextWindow_Clear(self->window);
                self->state = 2;
            }
            break;
        case 5:
            self->alpha -= (u32) data_020b8258 >> 1;
            if (self->alpha <= 0) {
                self->alpha    = 0;
                self->finished = 1;
            }
            break;
    }
    self->time += data_020b8258;
    if (self->time > *self->endTime) {
        self->state = 5;
    }
    *(vu16 *) 0x04001052 = self->alpha;
}
