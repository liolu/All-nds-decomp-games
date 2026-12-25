/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct CharCanvas CharCanvas;

typedef struct CharCanvasVtable {
    void (*drawGlyph)(CharCanvas *self);        // 0x00
    void (*clear)(CharCanvas *self, int color); // 0x04
} CharCanvasVtable;

struct CharCanvas {
    u8 *tiles;                      // 0x00
    int width;                      // 0x04
    int height;                     // 0x08
    u8 depth;                       // 0x0C
    int unk_10;                     // 0x10
    const CharCanvasVtable *vtable; // 0x14
};

typedef struct Canvas {
    u8 unk_00[0x10];
    CharCanvas chars; // 0x10
} Canvas;

typedef struct Popup {
    u8 unk_00[0x18];
    Canvas *canvas; // 0x18
    u8 unk_1C[0x60];
    u32 state; // STATE
    s8 width;        // +0x04
    s8 height;       // +0x05
    s8 x;            // +0x06
    s8 y;            // +0x07
    s8 centerX;      // +0x08
    s8 centerY;      // +0x09
    s8 targetX;      // +0x0A
    s8 targetY;      // +0x0B
    s8 targetHeight; // +0x0C
    s8 targetWidth;  // +0x0D
    u8 unk_8A[0xA];
    u8 step; // 0x94
} Popup;

static inline void CharCanvas_Clear(CharCanvas *self, int color) {
    self->vtable->clear(self, color);
}

void func_ov008_020c5b78(Canvas *canvas, u8 width, u8 height);

void func_ov008_020c7140(Popup *self, s8 x, s8 y, s8 width, s8 height) {
    if (self->state == 1) {
        return;
    }
    self->targetX = x;
    self->targetY = y;
    self->centerX = self->x = x + (width >> 1);
    self->centerY = self->y = y + (height >> 1);
    self->width             = 0;
    self->height            = 0;
    self->targetWidth       = width;
    self->targetHeight      = height;
    self->x                 = self->targetX;
    self->width             = self->targetWidth;
    if (self->targetWidth % 2 != 0) {
        self->width++;
    }
    func_ov008_020c5b78(self->canvas, (s8) (width - 2), (s8) (height - 2));
    CharCanvas_Clear(&self->canvas->chars, 0);
    self->step  = 0;
    self->state = 0;
}
