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

void func_02005f64();
void func_02009c54();
void func_020502d8();
s32 func_020508f4();
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_020833ec();
void func_02083870();
void func_0208394c();
void func_020840a4();
extern u8 data_020eb068[];
extern u8 data_020eb078[];
extern u8 data_020eb088[];
extern u8 data_020fde94[];
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern u8 data_020ffd7c[];
extern u8 data_0210bc88[];

s32 func_02014fbc(Scene *self) {
    switch (self->step) {
        case 0:
            func_020833ec(data_020fea78, 6, 0, data_020eb068, 0, self->archive);
            func_0208394c(data_020fea78, 6, 0, -1, -1);
            func_020833ec(data_020fea78, 7, 1, data_020eb078, 0, self->archive);
            func_0208394c(data_020fea78, 7, 1, -1, -1);
            if (self->hasThird != 0) {
                func_020833ec(data_020fea78, 7, 2, data_020eb088, 0, self->archive);
                func_0208394c(data_020fea78, 7, 2, -1, -1);
            }
            func_02005f64(data_020fde94);
            self->bottomScroll = 0;
            self->topScroll    = 0;
            self->timer        = 0;
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 0x40, 0);
            func_02009c54(data_020fe160, 0xC);
            self->step++;
        /* fallthrough */
        case 1:
            self->topScroll -= 4;
            self->bottomScroll += 4;
            self->timer++;
            if (self->timer >= 0xC8) {
                func_020502d8(data_020ffd7c, 0, -16, 0x20);
                func_020502d8(data_020ffd7c, 1, -16, 0x20);
                self->step++;
            }
            break;
        case 2:
            self->topScroll -= 2;
            self->bottomScroll += 2;
            if (func_020508f4(data_020ffd7c, 0) != 0) {
                func_020840a4(data_020fea78, 7, 1, 1, 1);
                func_02083870(data_020fea78, 7, 1);
                if (self->hasThird != 0) {
                    func_020840a4(data_020fea78, 7, 2, 1, 1);
                    func_02083870(data_020fea78, 7, 2);
                }
                func_020840a4(data_020fea78, 6, 0, 1, 1);
                func_02083870(data_020fea78, 6, 0);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
