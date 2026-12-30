#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 startX;
    s16 startY;
    s16 endX;
    s16 endY;
    u16 begin;
    u16 end;
    f32 speedX;
    f32 speedY;
    s8 *text;
    s16 row;
    s16 unk_1E;
} Item;

typedef struct {
    s32 unk_00;
    s16 count[2];
    u16 limit[2];
    u16 timer[2];
    u8 mode[2];
    s32 active[2];
    s32 unk_1C;
    u8 flags[4];
    Item *items[2];
} Anim;

s16 func_0208aa88(s32 *mgr, u8 screen, s16 x, s16 y, s8 *text);
void func_0208abf0(s32 *mgr, u16 row, u8 screen);
void func_0208af98(s32 *mgr, u8 screen, u16 row, s16 x, s16 y);
void func_0208b3d4(s32 *mgr, u8 screen, s32 on);
void func_0208b458(s32 *mgr, s32 screen, s32 on);
s16 func_0208bb28(s32 *mgr, s8 *text, s16 *bytes);
s32 func_020d085c(s8 *text);
extern s32 data_02101f88[];

s32 func_02097d60(Anim *self) {
    u16 time;
    Item *item;
    s16 screen;
    s16 length;
    s16 i;
    s16 width;
    s16 j;
    s16 bytes;

    for (screen = 0; screen < 2; screen++) {
        if (self->items[screen] == 0 || self->mode[screen] == 3) {
            continue;
        }
        func_0208b458(data_02101f88, screen, 1);
        func_0208b3d4(data_02101f88, screen, 0);
        for (i = 0; i < self->count[screen]; i++) {
            item = &self->items[screen][i];

            if (item->text == 0) {
                continue;
            }
            length = func_020d085c(item->text);
            if (length < 2) {
                continue;
            }
            switch (self->mode[screen]) {
                case 1:
                    if (item->begin == 0 && item->end == 0) {
                        item->x = item->startX + (s32) (item->speedX * self->timer[screen]);
                        item->y = item->startY + (s32) (item->speedY * self->timer[screen]);
                    } else if (item->begin < self->timer[screen] && item->end > self->timer[screen]) {
                        time = self->timer[screen] - item->begin;

                        item->x = item->startX + (s32) (item->speedX * time);
                        item->y = item->startY + (s32) (item->speedY * time);
                    }
                    break;
                case 2:
                    item->x = item->x + (item->endX - item->x) / 4;
                    item->y = item->y + (item->endY - item->y) / 4;
                    break;
            }
            width = 0;
            for (j = 0; j < length; j += bytes) {
                width += func_0208bb28(data_02101f88, item->text + j, &bytes);
            }
            if (item->x + width < 0 || item->x > 0xBF || item->y < -10 || item->y > 0xFC) {
                if (item->row != -1) {
                    func_0208abf0(data_02101f88, item->row, screen);
                    item->row = -1;
                }
            } else if (item->row != -1) {
                func_0208af98(data_02101f88, screen, item->row, item->x, item->y);
            } else {
                item->row = func_0208aa88(data_02101f88, screen, item->x, item->y, item->text);
            }
        }
    }
}
