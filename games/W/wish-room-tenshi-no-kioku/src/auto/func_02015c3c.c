#include "m2c.h"

typedef struct {
    u8 unk_00[0x2AC];
    s16 topAlpha;
    s16 bottomAlpha;
    u8 unk_2B0[4];
    s16 timer;
    s16 unk_2B6;
    s32 topScroll;
    s32 bottomScroll;
    u8 unk_2C0[0x60];
    s16 step;
    u8 unk_322[0x162];
    u8 archive[0x110];
    u8 hasThird;
} Scene;

void func_02005f30();
void func_0200a048();
s32 func_0201475c();
void func_0204d418();
void func_0204d460();
void func_0204d478();
void func_0204d914();
s32 func_0204dad8();
void func_020502d8();
s32 func_020508f4();
void func_02083870();
void func_020840a4();
extern u8 data_020eb0d0[];
extern u8 data_020eb0dc[];
extern u8 data_020eb0e8[];
extern u8 data_020fde94[];
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern u8 data_020ffd7c[];

s32 func_02015c3c(Scene *self) {
    switch (self->step) {
        case 0:
            func_0204d418(data_020ffd7c, 1);
            func_0204d460(data_020ffd7c, 1);
            func_02005f30(data_020fde94, 1);
            self->timer       = 0;
            self->topAlpha    = 0x1F;
            self->bottomAlpha = 0;
            self->step++;
            break;
        case 1:
            if (func_0201475c(self, 7, 0, data_020eb0d0) != 0) {
                self->step++;
            }
            break;
        case 2:
            if (func_0201475c(self, 7, 1, data_020eb0dc) != 0) {
                self->step++;
            }
            break;
        case 3:
            func_0204d914(data_020ffd7c, 0, data_020eb0e8);
            self->step++;
            break;
        case 4:
            if (func_0204dad8(data_020ffd7c, 0) != 0) {
                break;
            }
            func_020502d8(data_020ffd7c, 1, 0, 0x20);
            self->step++;
        /* fallthrough */
        case 5:
            if (self->timer > 0x50) {
                if (self->topAlpha > 0) {
                    self->topAlpha--;
                }
                if (self->bottomAlpha < 0x1F) {
                    self->bottomAlpha++;
                }
            }
            if (self->timer == 0x50) {
                func_0200a048(data_020fe160, 0, 0x53);
            }
            if (self->timer == 0x82) {
                func_0204d478(data_020ffd7c, 0, 0x11, 0x17, 0, 0, -1, 0);
                func_020502d8(data_020ffd7c, 0, 0, 0x20);
                func_020502d8(data_020ffd7c, 1, -16, 0x20);
            }
            if (self->timer == 0xE6) {
                func_0200a048(data_020fe160, 1, 0x53);
            }
            if (self->timer == 0x118) {
                func_0200a048(data_020fe160, 0, 0x54);
            }
            self->timer++;
            if (self->timer >= 0x12C) {
                func_020502d8(data_020ffd7c, 0, -16, 0x20);
                self->step++;
            }
            break;
        case 6:
            if (func_020508f4(data_020ffd7c, 0) != 0) {
                func_020840a4(data_020fea78, 7, 0, 1, 1);
                func_02083870(data_020fea78, 7, 0);
                func_020840a4(data_020fea78, 7, 1, 1, 1);
                func_02083870(data_020fea78, 7, 1);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
