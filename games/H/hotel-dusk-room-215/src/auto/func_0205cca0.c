#include "m2c.h"

typedef struct ItemBar {
    s16 unk_0;
    s16 count;
    s16 loaded;
    u16 items[8];
    u16 current;
    s16 alpha;
    s16 dragging;
    s16 x;
    s16 y;
    s16 visible;
    s16 target;
    s16 timer;
    s16 offset;
} ItemBar;

typedef struct Item {
    u8 pad_0[0x62];
    u16 kind;
    u8 pad_64[0x1C];
} Item;

typedef struct ItemTable {
    u8 pad_0[0x2C];
    Item *items;
} ItemTable;

void func_0205d038();
void func_0205d0d4();
s32 func_02084d54(void *self, s16 list, s16 id, s32 y, s32 x, s32 h, s32 w, s32 u, s32 v, s32 texW, s32 texH, s32 z, s16 alpha,
                  s32 polygonId, u16 color, s16 whole, s16 palette);
extern const s32 data_020e1590[];
extern ItemTable data_020fd940;
extern u8 data_020fe578[];

static inline void Draw(s32 x, s32 y, s32 width, s32 height, s32 scale, s16 alpha, s16 image) {
    func_02084d54(data_020fe578, 1, 5, x, y, width, height, 0, 0, 0x20, 0x20, scale, alpha, 11, 0x7FFF, 0, image);
}

void func_0205cca0(ItemBar *self, s32 draw) {
    s32 found;
    s16 x;
    int i;
    int count;

    if (self->target > 0) {
        self->timer += 2;
        if (self->timer >= 0x40) {
            func_0205d0d4(self, self->target);
            func_0205d038(self, self->target);
            self->alpha  = 0x1F;
            self->target = 0;
            self->timer  = 0;
            found        = 0;
            for (i = 0; i < 8; i++) {
                if (found == 0 && self->current == self->items[i]) {
                    self->items[i] = 0xFFFF;
                    found          = 1;
                } else if (found != 0) {
                    self->items[i - 1] = self->items[i];
                }
            }
        }
    }
    if (self->offset > 0) {
        self->offset -= 2;
    }
    if (self->visible == 0 || self->loaded == 0) {
        return;
    }
    count = self->count;
    x     = self->offset;
    for (i = 0; i < count; i++) {
        int width;
        int kind;
        s32 height;
        Item *items;
        s32 left;
        int top;
        int icon;

        width  = 0x20;
        height = width;
        left   = 0;
        top    = left;

        if (self->current == self->items[i]) {
            if (self->timer > 0x10) {
                width  = self->timer + 0x20;
                height = width;
                left   = self->timer >> 1;
                top    = left;
            }
            if (self->timer > 1 && self->alpha > 1) {
                self->alpha -= 2;
            }
        }
        items = data_020fd940.items;
        icon  = 1;
        if (self->items[i] != 0xFFFF && (kind = items[self->items[i]].kind) != 0) {
            if (kind == 1) {
                icon = 2;
            } else if (kind == 2) {
                icon = 4;
            } else if (kind == 3) {
                icon = 3;
            } else if (kind == 4) {
                icon = 5;
            }
        } else if (self->items[i] == 0xFFFF) {
            icon = 3;
        }
        if (draw != 0) {
            int alpha = self->current == self->items[i] ? self->alpha : 0x1F;

            Draw(x - left, -top, width, height, 0xCCD, alpha, data_020e1590[icon]);
        }
        x += 0x1C;
    }
    if (self->dragging != 0) {
        s32 y;
        s16 icon;
        Item *items;
        u16 kind;
        u16 item;

        items = data_020fd940.items;
        item  = self->items[self->count];
        icon  = item != 0xFFFF ? 1 : 3;
        if (item != 0xFFFF && (kind = items[item].kind) != 0) {
            if (kind == 1) {
                icon = 2;
            } else if (kind == 2) {
                icon = 4;
            } else if (kind == 3) {
                icon = 3;
            } else if (kind == 4) {
                icon = 5;
            }
        }
        y = self->y;
        if (draw != 0) {
            Draw(self->x, y, 0x20, 0x20, 0xCBD, 0x1F, data_020e1590[icon]);
        }
    }
}
