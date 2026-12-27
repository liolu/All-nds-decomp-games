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
void func_0200a060();
s32 func_0201477c();
void func_0204cf7c();
void func_0204cfc4();
void func_0204cfdc();
void func_0204d494();
s32 func_0204d658();
void func_0204fe58();
s32 func_02050474();
void func_02083420();
void func_02083c54();
extern u8 data_020eaec0[];
extern u8 data_020eaecc[];
extern u8 data_020eaed8[];
extern u8 data_020fd994[];
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_020ff87c[];

s32 func_02015b38(Scene *self) {
    switch (self->step) {
        case 0:
            func_0204cf7c(data_020ff87c, 1);
            func_0204cfc4(data_020ff87c, 1);
            func_02005f48(data_020fd994, 1);
            self->timer       = 0;
            self->topAlpha    = 0x1F;
            self->bottomAlpha = 0;
            self->step++;
            break;
        case 1:
            if (func_0201477c(self, 7, 0, data_020eaec0) != 0) {
                self->step++;
            }
            break;
        case 2:
            if (func_0201477c(self, 7, 1, data_020eaecc) != 0) {
                self->step++;
            }
            break;
        case 3:
            func_0204d494(data_020ff87c, 0, data_020eaed8);
            self->step++;
            break;
        case 4:
            if (func_0204d658(data_020ff87c, 0) != 0) {
                break;
            }
            func_0204fe58(data_020ff87c, 1, 0, 0x14);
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
                func_0200a060(data_020fdc60, 0, 0x53);
            }
            if (self->timer == 0x82) {
                func_0204cfdc(data_020ff87c, 0, 0x11, 0x17, 0, 0, -1, 0);
                func_0204fe58(data_020ff87c, 0, 0, 0x14);
                func_0204fe58(data_020ff87c, 1, -16, 0x14);
            }
            if (self->timer == 0xE6) {
                func_0200a060(data_020fdc60, 1, 0x53);
            }
            if (self->timer == 0x118) {
                func_0200a060(data_020fdc60, 0, 0x54);
            }
            self->timer++;
            if (self->timer >= 0x12C) {
                func_0204fe58(data_020ff87c, 0, -16, 0x14);
                self->step++;
            }
            break;
        case 6:
            if (func_02050474(data_020ff87c, 0) != 0) {
                func_02083c54(data_020fe578, 7, 0, 1, 1);
                func_02083420(data_020fe578, 7, 0);
                func_02083c54(data_020fe578, 7, 1, 1, 1);
                func_02083420(data_020fe578, 7, 1);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
