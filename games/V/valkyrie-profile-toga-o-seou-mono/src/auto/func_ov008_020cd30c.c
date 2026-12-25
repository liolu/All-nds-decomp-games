/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Canvas {
    /* 0x000 */ u8 unk_000[0x810];
    /* 0x810 */ u8 dirty;
} Canvas;

typedef struct Rect16 {
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
} Rect16;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x15];
    /* 0x15 */ u8 done;
    /* 0x16 */ u8 step;
    /* 0x17 */ u8 unk_17;
    /* 0x18 */ Rect16 rect;
    /* 0x20 */ Rect16 opened;
    /* 0x28 */ Rect16 closed;
    /* 0x30 */ Canvas *canvas;
    /* 0x34 */ int unk_34;
    /* 0x38 */ int mode;
    /* 0x3C */ u8 speed;
} Window;

void func_ov008_020ccf50(Canvas *canvas, int x, int y, int width, int height, int tile, int palette);
void func_ov008_020ccfcc(Canvas *canvas, int x, s16 y, int x2, int y2, s16 width, s16 height, int arg7, int arg8);

static inline void Canvas_Fill(Canvas *canvas, int x, int y, int width, int height) {
    func_ov008_020ccf50(canvas, x, y, width, height, 0, 0);
    canvas->dirty = 1;
}

static inline s16 Rect16_GetWidth(const Rect16 *rect) {
    return rect->right - rect->left;
}

static inline int Rect16_GetHeight(const Rect16 *rect) {
    return rect->bottom - rect->top;
}

void func_ov008_020cd30c(Window *self) {
    int count = 0;

    switch (self->step) {
        case 0:
            if (self->mode == 0) {
                return;
            }
            Canvas_Fill(self->canvas, self->opened.left, self->opened.top, self->opened.right, self->opened.bottom);
            self->done = 0;
            self->step++;
            break;
        case 1:
            if (self->mode == 1) {
                self->rect.left -= self->speed;
                if (self->opened.left > self->rect.left) {
                    self->rect.left = self->opened.left;
                    count++;
                }
                self->rect.top -= self->speed;
                if (self->opened.top > self->rect.top) {
                    self->rect.top = self->opened.top;
                    count++;
                }
                self->rect.right += self->speed;
                if (self->opened.right < self->rect.right) {
                    self->rect.right = self->opened.right;
                    count++;
                }
                self->rect.bottom += self->speed;
                if (self->opened.bottom < self->rect.bottom) {
                    self->rect.bottom = self->opened.bottom;
                    count++;
                }
            } else if (self->mode == 2) {
                Canvas_Fill(self->canvas, self->opened.left, self->opened.top, self->opened.right, self->opened.bottom);
                self->rect.left += self->speed;
                if (self->closed.left < self->rect.left) {
                    self->rect.left = self->closed.left;
                    count++;
                }
                self->rect.top += self->speed;
                if (self->closed.top < self->rect.top) {
                    self->rect.top = self->closed.top;
                    count++;
                }
                self->rect.right -= self->speed;
                if (self->closed.right > self->rect.right) {
                    self->rect.right = self->closed.right;
                    count++;
                }
                self->rect.bottom -= self->speed;
                if (self->closed.bottom > self->rect.bottom) {
                    self->rect.bottom = self->closed.bottom;
                    count++;
                }
            }
            func_ov008_020ccfcc(self->canvas, self->rect.left, self->rect.top, self->rect.left, self->rect.top,
                                Rect16_GetWidth(&self->rect), Rect16_GetHeight(&self->rect), self->unk_34, 0xFF);
            if (count == 4) {
                self->step++;
            }
            break;
        case 2:
            self->done = 1;
            self->mode = 0;
            self->step = 0;
            break;
    }
}
