#include "m2c.h"

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    u8 unk_000[0x30E];
    u8 opened;
    u8 unk_30F;
    s32 timer;
    u8 unk_314[4];
    u8 step;
    u8 unk_319[3];
    s32 edges;
    u8 unk_320[0x7E4 - 0x320];
    Rect rect;
    u8 unk_7F4[0x9C2 - 0x7F4];
    s16 windows[3];
} Obj;

void func_0208a258();
void func_0206ddd8();
void func_020c3638();
extern s32 data_02102044;

s32 func_020765b8(Obj *self, s32 open) {
    s32 i;

    if (self->opened != 0 && open != 0) {
        return 1;
    }
    switch (self->step) {
        case 0:
            for (i = 0; i < 3; i++) {
                if (self->windows[i] != -1) {
                    func_0208a258(&data_02102044, (u16) self->windows[i], 1);
                    self->windows[i] = -1;
                }
            }
            if (open != 0) {
                self->rect.left   = 0x48;
                self->rect.top    = 0x60;
                self->rect.right  = 0x48;
                self->rect.bottom = 0x60;
            } else {
                self->rect.left   = 0x28;
                self->rect.top    = 0x10;
                self->rect.right  = 0x70;
                self->rect.bottom = 0xB8;
            }
            func_0206ddd8(self, 1, 0, self->rect.left, self->rect.top, self->rect.right, self->rect.bottom);
            self->timer = 0;
            self->step++;
            break;
        case 1:
            if (open != 0) {
                self->edges = 0;
                if (self->rect.left > 0) {
                    self->rect.left -= 6;
                }
                if (self->rect.top > 0) {
                    self->rect.top -= 6;
                }
                if (self->rect.right < 0x70) {
                    self->rect.right += 6;
                }
                if (self->rect.bottom < 0xC0) {
                    self->rect.bottom += 6;
                }
                if (self->rect.left < 0) {
                    self->rect.left = 0;
                }
                if (self->rect.top < 0) {
                    self->rect.top = 0;
                }
                if (self->rect.bottom > 0xC0) {
                    self->rect.bottom = 0xC0;
                }
                if (self->rect.left == 0) {
                    self->edges |= 10;
                }
                if (self->rect.top == 0) {
                    self->edges |= 4;
                }
                if (self->rect.bottom == 0xC0) {
                    self->edges |= 1;
                }
            } else {
                self->edges = 0;
                if (self->rect.left < 0x48) {
                    self->rect.left += 4;
                }
                if (self->rect.top < 0x60) {
                    self->rect.top += 4;
                }
                if (self->rect.right > 0x48) {
                    self->rect.right -= 4;
                }
                if (self->rect.bottom > 0x60) {
                    self->rect.bottom -= 4;
                }
                if (self->rect.left > self->rect.right) {
                    self->rect.left = self->rect.right = 0x48;
                }
                if (self->rect.top > self->rect.bottom) {
                    self->rect.top = self->rect.bottom = 0x60;
                }
                if (self->rect.left == 0x48 && self->rect.right == 0x48) {
                    self->edges |= 10;
                }
                if (self->rect.top == 0x60 && self->rect.bottom == 0x60) {
                    self->edges |= 5;
                }
            }
            self->step++;
            break;
        case 2:
            break;
        case 3:
            self->timer  = 0;
            self->step   = 0;
            self->opened = open != 0 ? 1 : 0;
            return 1;
        default:
            func_020c3638();
            break;
    }
    return 0;
}
