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

void func_0209a0c0();
extern Layout data_020f3af4[];
extern s8 data_020f3cb4[];
extern s8 data_020f3cc4[];

void func_02049dd8(Menu *self) {
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 h;
    s32 n;

    switch (self->state) {
        case 3:
            for (i = 0; i < self->count; i++) {
                n = self->count > 5 ? 4 : self->count - 1;
                if (i < self->count - self->disabled) {
                    self->rects[i].y = 0x10;
                } else {
                    self->rects[i].y = 0xC0;
                }
                self->rects[i].bottom = self->rects[i].y + 0xA0;
                self->rects[i].x      = data_020f3af4[n].x + i * data_020f3af4[n].step;
                self->rects[i].right  = self->rects[i].x + 0x20;
            }
            break;
        case 0:
        case 1:
            for (j = 0; j < self->count; j++) {
                m                     = self->count > 5 ? 4 : self->count - 1;
                self->rects[j].y      = 0x10;
                self->rects[j].bottom = self->rects[j].y + 0xA0;
                self->rects[j].x      = data_020f3af4[m].x + j * data_020f3af4[m].step;
                self->rects[j].right  = self->rects[j].x + 0x20;
            }
            break;
        case 2:
            func_0209a0c0(data_020f3cb4, self->count);
            h = self->count > 6 ? 4 : self->count - 1;
            h--;
            for (k = 0; k < self->count; k++) {
                if (k < self->count - self->disabled) {
                    self->rects[k].y      = 0x10;
                    self->rects[k].bottom = self->rects[k].y + 0xA0;
                    self->rects[k].x      = data_020f3af4[h].x + k * data_020f3af4[h].step;
                    self->rects[k].right  = self->rects[k].x + 0x20;
                } else {
                    self->rects[k].y      = 0xC0;
                    self->rects[k].bottom = self->rects[k].y + 0xA0;
                    self->rects[k].x      = data_020f3af4[h].x + k * data_020f3af4[h].step;
                    self->rects[k].right  = self->rects[k].x + 0x20;
                }
                func_0209a0c0(data_020f3cc4, k, self->rects[k].x);
            }
            break;
    }
}
