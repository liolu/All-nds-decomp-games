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
void func_02005f54();
s32 func_02014b68();
void func_0204d878();
void func_0204d8c0();
void func_0204d8d8();
void func_020507a0();
s32 func_02050dbc();
void func_02084140();
void func_02084974();
extern u8 data_020ec504[];
extern u8 data_020ec514[];
extern u8 data_020fddd4[];
extern u8 data_020fe9bc[];
extern u8 data_020ffcc0[];

s32 func_020159b8(Scene *self) {
    switch (self->step) {
        case 0:
            func_020507a0(data_020ffcc0, 0, -16, 0x20);
            self->step++;
            break;
        case 1:
            if (func_02050dbc(data_020ffcc0, 0) != 0) {
                func_0204d878(data_020ffcc0, 0);
                func_0204d8c0(data_020ffcc0, 0);
                func_02005f20(data_020fddd4, 0);
                self->step++;
            }
            break;
        case 2:
            if (func_02014b68(self, 6, 0, data_020ec504) != 0) {
                self->step++;
            }
            break;
        case 3:
            if (func_02014b68(self, 6, 1, data_020ec514) == 0) {
                break;
            }
            func_02005f54(data_020fddd4);
            self->topScroll = self->bottomScroll = 0;
            self->timer                          = 0;
            func_0204d8d8(data_020ffcc0, 1, 1, 0x38, 0, 0, -1, 0);
            func_020507a0(data_020ffcc0, 0, 0, 0x20);
            self->step++;
        /* fallthrough */
        case 4:
            self->topScroll -= 4;
            self->bottomScroll += 4;
            self->timer++;
            if (self->timer >= 0xC8) {
                func_020507a0(data_020ffcc0, 0, -16, 0x20);
                self->step++;
            }
            break;
        case 5:
            self->topScroll -= 2;
            self->bottomScroll += 2;
            if (func_02050dbc(data_020ffcc0, 0) != 0) {
                func_02084974(data_020fe9bc, 6, 1, 1, 1);
                func_02084140(data_020fe9bc, 6, 1);
                func_02084974(data_020fe9bc, 6, 0, 1, 1);
                func_02084140(data_020fe9bc, 6, 0);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
