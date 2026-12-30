#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 right;
    s32 bottom;
} Rect;
typedef struct {
    s16 x;
    s16 step;
} Layout;
typedef struct {
    s8 kind;
    u8 unk_01[0x5F];
    u16 id;
    u16 icon;
    u8 unk_64[0x1C];
} Item;
typedef struct {
    u8 unk_00[0x2C];
    Item *items;
} Data;
typedef struct {
    u8 unk_000[0xC];
    u8 dirty;
    u8 moving;
    u8 unk_00E[0x30];
    s8 text[14][0x20];
    u8 unk_1FE[4];
    s16 next;
    s16 step;
    s16 wait;
    u8 unk_208[4];
    s16 kind;
    u8 unk_20E[6];
    s16 scroll;
    s16 count;
    s16 cursor;
    s16 slide;
    u8 unk_21C[8];
    s16 state;
    u8 unk_226[4];
    s16 disabled;
    u8 unk_22C[2];
    s16 texts[18];
    s16 sprites[24];
    u16 icons[35];
    Rect rects[29];
    u8 unk_498[4];
    void *table;
} Menu;

Menu *func_020498d0(Menu *self) {
    s32 i;

    switch (self->step) {
        case 0: {
            s16 last = self->count - 5;
            s16 pos  = self->cursor > last ? last : self->cursor;

            if (pos != self->scroll && last > 0) {
                if (self->cursor == 0 || self->cursor == self->count - 1 || (pos > self->scroll && self->cursor % 5 == 0) ||
                    (pos < self->scroll && (self->count - 1 - self->cursor) % 5 == 0)) {
                    self->step++;
                } else {
                    self->next = 4;
                }
            } else {
                self->next = 4;
            }
            break;
        }
        case 1: {
            s16 last = self->count - 5;
            s16 pos  = self->cursor > last ? last : self->cursor;

            if (pos < self->scroll) {
                for (i = 0; i < self->count; i++) {
                    self->rects[i].x += 2;
                    self->rects[i].right += 2;
                    self->moving = 1;
                    self->next   = 6;
                    self->wait   = 9;
                }
            } else if (pos > self->scroll) {
                for (i = 0; i < self->count; i++) {
                    self->rects[i].x -= 2;
                    self->rects[i].right -= 2;
                    self->moving = 1;
                    self->next   = 6;
                    self->wait   = 9;
                }
            } else {
                self->next = 4;
                self->step = 0;
            }
            break;
        }
    }
    return self;
}
