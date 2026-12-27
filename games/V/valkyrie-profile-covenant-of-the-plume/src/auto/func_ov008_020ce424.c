/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x, y;
} Vec2;

typedef struct {
    u16 id;
    u8 pad_02[0xE];
} Line;

typedef struct {
    s16 x0, y0, x1, y1;
} Rect;

typedef struct {
    u16 id;
    s32 value;
    Rect rect;
} Item;

typedef struct {
    u8 pad_00[0x18];
    void *canvas;
    Line lines[8];
    s16 unk_9C;
    s16 unk_9E;
    s8 rows;
    s16 unk_A2;
    u8 pad_A4[4];
    Item items[16];
    u8 count;
    u8 unk_1A9;
} Menu;

typedef struct {
    u8 pad_00[0x48];
    void *touch;
} Loader;

typedef struct {
    u8 pad_00[0xA60];
    Loader *loader;
} Game;

extern Game data_020bcc00;
void func_ov008_020c5f6c(Vec2 *size, void *canvas, s32 id, s32 *out);
void func_ov008_020d1fac(void *touch, s32 id, Rect *rect);
void func_ov008_020c7164(Menu *self, s32 x, s32 y, s32 w, s8 h);

static inline void SetCell(Rect *r, s16 x, s16 y, s16 w) {
    r->y0 = y;
    r->y1 = r->y0 + 2;
    r->x0 = x;
    r->x0 = r->x0 + 1;
    r->x1 = r->x0 + (w - 1);
    r->y0 *= 8;
    r->y1 *= 8;
    r->x0 *= 8;
    r->x1 *= 8;
}

void func_ov008_020ce424(Menu *self, s16 x, s16 y, s16 w, s8 h) {
    u8 i;
    Line *line;
    Item *item;
    u8 j;
    void *touch;
    s16 rows;
    s16 top;
    s32 z;

    z            = 0;
    self->unk_A2 = 0;
    self->unk_9E = self->unk_9C = 1;
    self->unk_1A9               = 0;
    rows                        = 0;
    line                        = self->lines;
    for (i = 0; i < self->count; i++, line++) {
        if (line->id != 0) {
            Vec2 size;
            func_ov008_020c5f6c(&size, self->canvas, line->id, 0);
            rows += (size.y + 7) / 8;
        }
    }
    self->rows = rows;
    z          = y + z;
    top        = (s16) z + (u8) rows;
    touch      = data_020bcc00.loader->touch;
    item       = self->items;
    for (j = 0; j < self->count; j++, item++) {
        Rect *r = &item->rect;
        r->y0   = (s16) (top + 1) + j * 2;
        r->y1   = r->y0 + 2;
        r->x0   = x;
        r->x0 += 1;
        r->x1 = r->x0 + (w - 1);
        r->y0 *= 8;
        r->y1 *= 8;
        r->x0 *= 8;
        r->x1 *= 8;
        if (j != 0) {
            r->y0 += 2;
        }
        func_ov008_020d1fac(touch, item->id, r);
    }
    func_ov008_020c7164(self, x, y, w, h);
}
