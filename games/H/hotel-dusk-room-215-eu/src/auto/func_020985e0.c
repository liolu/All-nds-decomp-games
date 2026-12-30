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
    u8 palette;
    u8 unk_1F;
} Item;

typedef struct {
    s32 unk_00;
    s16 count[2];
    u16 limit[2];
    u16 timer[2];
    u8 mode[2];
    s32 active[2];
    s16 scroll[2];
    Item *items[2];
} Anim;

s16 func_0208b57c(s32 *mgr, u8 screen, s16 x, s16 y, s8 *text);
void func_0208b6e8(s32 *mgr, u16 row, u8 screen);
void func_0208ba90(s32 *mgr, u8 screen, u16 row, s16 x, s16 y);
void func_0208bbfc(s32 *mgr, u8 screen, s32 on);
void func_0208bc80(s32 *mgr, s32 screen, s32 on);
s16 func_0208c870(s32 *mgr, s8 c);
u32 func_020d25b0(s8 *text);
void func_0209bc04(const char *format, ...);
extern const char data_020fd04c[];
extern s32 data_02105024[];

s32 func_020985e0(Anim *self) {
    s16 screen;
    s16 i;

    for (screen = 0; screen < 2; screen++) {
        Item *first = self->items[screen];

        if (first == 0 || self->mode[screen] != 3) {
            continue;
        }
        self->scroll[screen] = first->y + first->speedY * self->timer[screen];
        for (i = 0; i < self->count[screen]; i++) {
            Item *item = &self->items[screen][i];
            s16 y;

            if (item->text == 0 || func_020d25b0(item->text) < 2) {
                continue;
            }
            y = self->scroll[screen] + i * 16;
            if (y > 0xFC) {
                break;
            }
            if (y < -10) {
                if (item->row != -1) {
                    func_0208b6e8(data_02105024, item->row, screen);
                    item->row = -1;
                }
            } else if (item->row != -1) {
                func_0208ba90(data_02105024, screen, item->row, item->x, y);
            } else {
                func_0208bbfc(data_02105024, screen, item->palette);
                item->row = func_0208b57c(data_02105024, screen, item->x, y, item->text);
                func_0208bbfc(data_02105024, screen, 0);
                if (item->row == -1) {
                    func_0209bc04(data_020fd04c, item->text);
                }
            }
        }
    }
    return 1;
}
