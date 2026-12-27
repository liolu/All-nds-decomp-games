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

void func_02005f48();
void func_02005f7c();
s32 func_0201477c();
void func_0204cf7c();
void func_0204cfc4();
void func_0204cfdc();
void func_0204fe58();
s32 func_02050474();
void func_02083420();
void func_02083c54();
extern u8 data_020eae88[];
extern u8 data_020eae98[];
extern u8 data_020fd994[];
extern u8 data_020fe578[];
extern u8 data_020ff87c[];

s32 func_020154a8(Scene *self) {
    switch (self->step) {
        case 0:
            func_0204fe58(data_020ff87c, 0, -16, 0x14);
            self->step++;
            break;
        case 1:
            if (func_02050474(data_020ff87c, 0) != 0) {
                func_0204cf7c(data_020ff87c, 0);
                func_0204cfc4(data_020ff87c, 0);
                func_02005f48(data_020fd994, 0);
                self->step++;
            }
            break;
        case 2:
            if (func_0201477c(self, 6, 0, data_020eae88) != 0) {
                self->step++;
            }
            break;
        case 3:
            if (func_0201477c(self, 6, 1, data_020eae98) == 0) {
                break;
            }
            func_02005f7c(data_020fd994);
            self->topScroll = self->bottomScroll = 0;
            self->timer                          = 0;
            func_0204cfdc(data_020ff87c, 1, 1, 0x38, 0, 0, -1, 0);
            func_0204fe58(data_020ff87c, 0, 0, 0x14);
            self->step++;
        /* fallthrough */
        case 4:
            self->topScroll -= 4;
            self->bottomScroll += 4;
            self->timer++;
            if (self->timer >= 0xC8) {
                func_0204fe58(data_020ff87c, 0, -16, 0xA);
                self->step++;
            }
            break;
        case 5:
            self->topScroll -= 2;
            self->bottomScroll += 2;
            if (func_02050474(data_020ff87c, 0) != 0) {
                func_02083c54(data_020fe578, 6, 1, 1, 1);
                func_02083420(data_020fe578, 6, 1);
                func_02083c54(data_020fe578, 6, 0, 1, 1);
                func_02083420(data_020fe578, 6, 0);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
