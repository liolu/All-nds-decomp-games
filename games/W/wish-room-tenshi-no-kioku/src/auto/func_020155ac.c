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
void func_02005f64();
s32 func_0201475c();
void func_0204d418();
void func_0204d460();
void func_0204d478();
void func_020502d8();
s32 func_020508f4();
void func_02083870();
void func_020840a4();
extern u8 data_020eb098[];
extern u8 data_020eb0a8[];
extern u8 data_020fde94[];
extern u8 data_020fea78[];
extern u8 data_020ffd7c[];

s32 func_020155ac(Scene *self) {
    switch (self->step) {
        case 0:
            func_020502d8(data_020ffd7c, 0, -16, 0x20);
            self->step++;
            break;
        case 1:
            if (func_020508f4(data_020ffd7c, 0) != 0) {
                func_0204d418(data_020ffd7c, 0);
                func_0204d460(data_020ffd7c, 0);
                func_02005f30(data_020fde94, 0);
                self->step++;
            }
            break;
        case 2:
            if (func_0201475c(self, 6, 0, data_020eb098) != 0) {
                self->step++;
            }
            break;
        case 3:
            if (func_0201475c(self, 6, 1, data_020eb0a8) == 0) {
                break;
            }
            func_02005f64(data_020fde94);
            self->topScroll = self->bottomScroll = 0;
            self->timer                          = 0;
            func_0204d478(data_020ffd7c, 1, 1, 0x38, 0, 0, -1, 0);
            func_020502d8(data_020ffd7c, 0, 0, 0x20);
            self->step++;
        /* fallthrough */
        case 4:
            self->topScroll -= 4;
            self->bottomScroll += 4;
            self->timer++;
            if (self->timer >= 0xC8) {
                func_020502d8(data_020ffd7c, 0, -16, 0x20);
                self->step++;
            }
            break;
        case 5:
            self->topScroll -= 2;
            self->bottomScroll += 2;
            if (func_020508f4(data_020ffd7c, 0) != 0) {
                func_020840a4(data_020fea78, 6, 1, 1, 1);
                func_02083870(data_020fea78, 6, 1);
                func_020840a4(data_020fea78, 6, 0, 1, 1);
                func_02083870(data_020fea78, 6, 0);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
