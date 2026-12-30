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
s32 func_02014c48();
void func_0204dbe4();
void func_0204dc2c();
void func_0204dc44();
void func_0204e0fc();
s32 func_0204e2c0();
void func_02050b04();
s32 func_02051120();
void func_02084c34();
void func_02085468();
extern u8 data_020edc58[];
extern u8 data_020edc68[];
extern u8 data_02100e74[];
extern u8 data_02101a58[];
extern u8 data_02102d5c[];

s32 func_02015dd8(Scene *self) {
    switch (self->step) {
        case 0:
            func_02005fdc(data_02100e74, 0);
            func_0204dbe4(data_02102d5c, 0);
            func_0204dc2c(data_02102d5c, 0);
            func_0204dbe4(data_02102d5c, 1);
            func_0204dc2c(data_02102d5c, 1);
            self->bottomScroll = 0;
            self->topScroll    = 0;
            self->unk_2B6      = 0;
            self->timer        = 0;
            self->step++;
            break;
        case 1:
            if (func_02014c48(self, 6, 0, data_020edc58) != 0) {
                func_0204e0fc(data_02102d5c, 1, data_020edc68);
                self->step++;
            }
            break;
        case 2:
            if (func_0204e2c0(data_02102d5c, 1) != 0) {
                break;
            }
            func_0204dc44(data_02102d5c, 1, 0x11, 0x16, 0, 0, -1, 0);
            func_02050b04(data_02102d5c, 0, 0, 0x20);
            func_02050b04(data_02102d5c, 1, 0, 0x20);
            self->step++;
        /* fallthrough */
        case 3:
            self->topScroll -= 4;
            self->timer++;
            if (self->timer >= 0xC8) {
                func_02050b04(data_02102d5c, 0, -16, 0x20);
                func_02050b04(data_02102d5c, 1, -16, 0x20);
                self->step++;
            }
            break;
        case 4:
            self->topScroll -= 2;
            if (func_02051120(data_02102d5c, 0) != 0) {
                func_02085468(data_02101a58, 6, 0, 1, 1);
                func_02084c34(data_02101a58, 6, 0);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
