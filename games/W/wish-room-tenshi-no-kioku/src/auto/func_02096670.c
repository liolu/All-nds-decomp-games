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
    Item *items[2];
} Anim;

s16 func_0208a12c(s32 *mgr, u8 screen, s16 x, s16 y, s8 *text);
void func_0208a258(s32 *mgr, u16 row, u8 screen);
void func_0208a600(s32 *mgr, u8 screen, u16 row, s16 x, s16 y);
void func_0208aaf0(s32 *mgr, u8 screen, s32 on);
void func_0208ab74(s32 *mgr, s32 screen, s32 on);
s32 func_020d06f4(s8 *text);
extern s32 data_02102044[];

s32 func_02096670(Anim *self) {
    u16 time;
    s16 screen;
    s16 i;
    Item *item;
    s16 length;
    s16 width;

    for (screen = 0; screen < 2; screen++) {
        if (self->items[screen] == 0 || self->mode[screen] == 3) {
            continue;
        }
        func_0208ab74(data_02102044, screen, 1);
        func_0208aaf0(data_02102044, screen, 0);
        for (i = 0; i < self->count[screen]; i++) {
            item = &self->items[screen][i];

            if (item->text == 0) {
                continue;
            }
            length = func_020d06f4(item->text);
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
            width = length * 6;
            if (item->x + width < 0 || item->x > 0xBF || item->y < -10 || item->y > 0xFC) {
                if (item->row != -1) {
                    func_0208a258(data_02102044, item->row, screen);
                    item->row = -1;
                }
            } else if (item->row != -1) {
                func_0208a600(data_02102044, screen, item->row, item->x, item->y);
            } else {
                item->row = func_0208a12c(data_02102044, screen, item->x, item->y, item->text);
            }
        }
    }
}
