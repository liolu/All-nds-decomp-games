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

void func_02005f7c();
void func_02009c6c();
void func_0204fe58();
s32 func_02050474();
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_02082f9c();
void func_02083420();
void func_020834fc();
void func_02083c54();
extern u8 data_020eae58[];
extern u8 data_020eae68[];
extern u8 data_020eae78[];
extern u8 data_020fd994[];
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_020ff87c[];
extern u8 data_0210bc08[];

s32 func_02014fdc(Scene *self) {
    switch (self->step) {
        case 0:
            func_02082f9c(data_020fe578, 6, 0, data_020eae58, 0, self->archive);
            func_020834fc(data_020fe578, 6, 0, -1, -1);
            func_02082f9c(data_020fe578, 7, 1, data_020eae68, 0, self->archive);
            func_020834fc(data_020fe578, 7, 1, -1, -1);
            if (self->hasThird != 0) {
                func_02082f9c(data_020fe578, 7, 2, data_020eae78, 0, self->archive);
                func_020834fc(data_020fe578, 7, 2, -1, -1);
            }
            func_02005f7c(data_020fd994);
            self->bottomScroll = 0;
            self->topScroll    = 0;
            self->timer        = 0;
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 0x1E, 0);
            func_02009c6c(data_020fdc60, 0xC);
            self->step++;
        /* fallthrough */
        case 1:
            self->topScroll -= 4;
            self->bottomScroll += 4;
            self->timer++;
            if (self->timer >= 0xC8) {
                func_0204fe58(data_020ff87c, 0, -16, 0xA);
                func_0204fe58(data_020ff87c, 1, -16, 0xA);
                self->step++;
            }
            break;
        case 2:
            self->topScroll -= 2;
            self->bottomScroll += 2;
            if (func_02050474(data_020ff87c, 0) != 0) {
                func_02083c54(data_020fe578, 7, 1, 1, 1);
                func_02083420(data_020fe578, 7, 1);
                if (self->hasThird != 0) {
                    func_02083c54(data_020fe578, 7, 2, 1, 1);
                    func_02083420(data_020fe578, 7, 2);
                }
                func_02083c54(data_020fe578, 6, 0, 1, 1);
                func_02083420(data_020fe578, 6, 0);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
