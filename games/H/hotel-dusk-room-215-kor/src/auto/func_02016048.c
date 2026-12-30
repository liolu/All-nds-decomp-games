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

void func_02005f20();
void func_0200a038();
s32 func_02014b68();
void func_0204d878();
void func_0204d8c0();
void func_0204d8d8();
void func_0204dd90();
s32 func_0204df54();
void func_020507a0();
s32 func_02050dbc();
void func_02084140();
void func_02084974();
extern u8 data_020ec53c[];
extern u8 data_020ec548[];
extern u8 data_020ec554[];
extern u8 data_020fddd4[];
extern u8 data_020fe0a0[];
extern u8 data_020fe9bc[];
extern u8 data_020ffcc0[];

s32 func_02016048(Scene *self) {
    switch (self->step) {
        case 0:
            func_0204d878(data_020ffcc0, 1);
            func_0204d8c0(data_020ffcc0, 1);
            func_02005f20(data_020fddd4, 1);
            self->timer       = 0;
            self->topAlpha    = 0x1F;
            self->bottomAlpha = 0;
            self->step++;
            break;
        case 1:
            if (func_02014b68(self, 7, 0, data_020ec53c) != 0) {
                self->step++;
            }
            break;
        case 2:
            if (func_02014b68(self, 7, 1, data_020ec548) != 0) {
                self->step++;
            }
            break;
        case 3:
            func_0204dd90(data_020ffcc0, 0, data_020ec554);
            self->step++;
            break;
        case 4:
            if (func_0204df54(data_020ffcc0, 0) != 0) {
                break;
            }
            func_020507a0(data_020ffcc0, 1, 0, 0x20);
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
                func_0200a038(data_020fe0a0, 0, 0x53);
            }
            if (self->timer == 0x82) {
                func_0204d8d8(data_020ffcc0, 0, 0x11, 0x17, 0, 0, -1, 0);
                func_020507a0(data_020ffcc0, 0, 0, 0x20);
                func_020507a0(data_020ffcc0, 1, -16, 0x20);
            }
            if (self->timer == 0xE6) {
                func_0200a038(data_020fe0a0, 1, 0x53);
            }
            if (self->timer == 0x118) {
                func_0200a038(data_020fe0a0, 0, 0x54);
            }
            self->timer++;
            if (self->timer >= 0x12C) {
                func_020507a0(data_020ffcc0, 0, -16, 0x20);
                self->step++;
            }
            break;
        case 6:
            if (func_02050dbc(data_020ffcc0, 0) != 0) {
                func_02084974(data_020fe9bc, 7, 0, 1, 1);
                func_02084140(data_020fe9bc, 7, 0);
                func_02084974(data_020fe9bc, 7, 1, 1, 1);
                func_02084140(data_020fe9bc, 7, 1);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
