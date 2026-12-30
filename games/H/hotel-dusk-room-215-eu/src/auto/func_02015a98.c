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

void func_02005fdc();
void func_02006010();
s32 func_02014c48();
void func_0204dbe4();
void func_0204dc2c();
void func_0204dc44();
void func_02050b04();
s32 func_02051120();
void func_02084c34();
void func_02085468();
extern u8 data_020edc38[];
extern u8 data_020edc48[];
extern u8 data_02100e74[];
extern u8 data_02101a58[];
extern u8 data_02102d5c[];

s32 func_02015a98(Scene *self) {
    switch (self->step) {
        case 0:
            func_02050b04(data_02102d5c, 0, -16, 0x20);
            self->step++;
            break;
        case 1:
            if (func_02051120(data_02102d5c, 0) != 0) {
                func_0204dbe4(data_02102d5c, 0);
                func_0204dc2c(data_02102d5c, 0);
                func_02005fdc(data_02100e74, 0);
                self->step++;
            }
            break;
        case 2:
            if (func_02014c48(self, 6, 0, data_020edc38) != 0) {
                self->step++;
            }
            break;
        case 3:
            if (func_02014c48(self, 6, 1, data_020edc48) == 0) {
                break;
            }
            func_02006010(data_02100e74);
            self->topScroll = self->bottomScroll = 0;
            self->timer                          = 0;
            func_0204dc44(data_02102d5c, 1, 1, 0x38, 0, 0, -1, 0);
            func_02050b04(data_02102d5c, 0, 0, 0x20);
            self->step++;
        /* fallthrough */
        case 4:
            self->topScroll -= 4;
            self->bottomScroll += 4;
            self->timer++;
            if (self->timer >= 0xC8) {
                func_02050b04(data_02102d5c, 0, -16, 0x20);
                self->step++;
            }
            break;
        case 5:
            self->topScroll -= 2;
            self->bottomScroll += 2;
            if (func_02051120(data_02102d5c, 0) != 0) {
                func_02085468(data_02101a58, 6, 1, 1, 1);
                func_02084c34(data_02101a58, 6, 1);
                func_02085468(data_02101a58, 6, 0, 1, 1);
                func_02084c34(data_02101a58, 6, 0);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
