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

void func_02006010();
void func_02009d00();
void func_02050b04();
s32 func_02051120();
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_020847b0();
void func_02084c34();
void func_02084d10();
void func_02085468();
extern u8 data_020edc08[];
extern u8 data_020edc18[];
extern u8 data_020edc28[];
extern u8 data_02100e74[];
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_02102d5c[];
extern u8 data_0210f110[];

s32 func_020154a8(Scene *self) {
    switch (self->step) {
        case 0:
            func_020847b0(data_02101a58, 6, 0, data_020edc08, 0, self->archive);
            func_02084d10(data_02101a58, 6, 0, -1, -1);
            func_020847b0(data_02101a58, 7, 1, data_020edc18, 0, self->archive);
            func_02084d10(data_02101a58, 7, 1, -1, -1);
            if (self->hasThird != 0) {
                func_020847b0(data_02101a58, 7, 2, data_020edc28, 0, self->archive);
                func_02084d10(data_02101a58, 7, 2, -1, -1);
            }
            func_02006010(data_02100e74);
            self->bottomScroll = 0;
            self->topScroll    = 0;
            self->timer        = 0;
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 0x40, 0);
            func_02009d00(data_02101140, 0xC);
            self->step++;
        /* fallthrough */
        case 1:
            self->topScroll -= 4;
            self->bottomScroll += 4;
            self->timer++;
            if (self->timer >= 0xC8) {
                func_02050b04(data_02102d5c, 0, -16, 0x20);
                func_02050b04(data_02102d5c, 1, -16, 0x20);
                self->step++;
            }
            break;
        case 2:
            self->topScroll -= 2;
            self->bottomScroll += 2;
            if (func_02051120(data_02102d5c, 0) != 0) {
                func_02085468(data_02101a58, 7, 1, 1, 1);
                func_02084c34(data_02101a58, 7, 1);
                if (self->hasThird != 0) {
                    func_02085468(data_02101a58, 7, 2, 1, 1);
                    func_02084c34(data_02101a58, 7, 2);
                }
                func_02085468(data_02101a58, 6, 0, 1, 1);
                func_02084c34(data_02101a58, 6, 0);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
