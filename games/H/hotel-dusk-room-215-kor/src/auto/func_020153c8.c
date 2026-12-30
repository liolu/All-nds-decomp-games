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

void func_02005f54();
void func_02009c44();
void func_020507a0();
s32 func_02050dbc();
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_02083cbc();
void func_02084140();
void func_0208421c();
void func_02084974();
extern u8 data_020ec4d4[];
extern u8 data_020ec4e4[];
extern u8 data_020ec4f4[];
extern u8 data_020fddd4[];
extern u8 data_020fe0a0[];
extern u8 data_020fe9bc[];
extern u8 data_020ffcc0[];
extern u8 data_0210c074[];

s32 func_020153c8(Scene *self) {
    switch (self->step) {
        case 0:
            func_02083cbc(data_020fe9bc, 6, 0, data_020ec4d4, 0, self->archive);
            func_0208421c(data_020fe9bc, 6, 0, -1, -1);
            func_02083cbc(data_020fe9bc, 7, 1, data_020ec4e4, 0, self->archive);
            func_0208421c(data_020fe9bc, 7, 1, -1, -1);
            if (self->hasThird != 0) {
                func_02083cbc(data_020fe9bc, 7, 2, data_020ec4f4, 0, self->archive);
                func_0208421c(data_020fe9bc, 7, 2, -1, -1);
            }
            func_02005f54(data_020fddd4);
            self->bottomScroll = 0;
            self->topScroll    = 0;
            self->timer        = 0;
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 0x40, 0);
            func_02009c44(data_020fe0a0, 0xC);
            self->step++;
        /* fallthrough */
        case 1:
            self->topScroll -= 4;
            self->bottomScroll += 4;
            self->timer++;
            if (self->timer >= 0xC8) {
                func_020507a0(data_020ffcc0, 0, -16, 0x20);
                func_020507a0(data_020ffcc0, 1, -16, 0x20);
                self->step++;
            }
            break;
        case 2:
            self->topScroll -= 2;
            self->bottomScroll += 2;
            if (func_02050dbc(data_020ffcc0, 0) != 0) {
                func_02084974(data_020fe9bc, 7, 1, 1, 1);
                func_02084140(data_020fe9bc, 7, 1);
                if (self->hasThird != 0) {
                    func_02084974(data_020fe9bc, 7, 2, 1, 1);
                    func_02084140(data_020fe9bc, 7, 2);
                }
                func_02084974(data_020fe9bc, 6, 0, 1, 1);
                func_02084140(data_020fe9bc, 6, 0);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
