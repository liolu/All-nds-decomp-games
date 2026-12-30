#include "m2c.h"

typedef struct {
    u8 unk_00[0x13];
    u8 inside;
    u8 unk_14[4];
    s16 mode;
    u8 unk_1A[0x28];
    s16 left;
    s16 top;
    u8 unk_46[2];
    u8 *mask;
} Self;

s32 func_020098e8();
s32 func_020099b4();
s32 func_020099f4();
void func_0200a0f4();
extern u8 data_02100d3a[];
extern u8 data_02101140[];

s32 func_0201032c(Self *self) {
    u8 inside = 0;
    s32 result;

    if (self->mode == 0) {
        s16 x     = func_020099b4(data_02100d3a);
        s16 y     = func_020099f4(data_02100d3a);
        s32 index = (0x7F - y / 2) + ((x / 2) << 7);

        if (self->mask[index / 4] != 0) {
            inside = 1;
        }
    } else if (self->mode == 1) {
        s16 x = func_020099b4(data_02100d3a) - self->left;
        s16 y = func_020099f4(data_02100d3a) - self->top;

        if (x >= 0 && x < 0x80 && y >= 0 && y < 0x80) {
            s32 index = (0x3F - y / 2) + ((x / 2) << 6);

            if (self->mask[index / 4] != 0) {
                inside = 1;
            }
        }
    }
    result = 0;
    if (self->inside == inside) {
        if (func_020098e8(data_02100d3a) != 0) {
            result = 1;
        }
    } else if (inside != 0) {
        func_0200a0f4(data_02101140, 1, 8);
    }
    self->inside = inside;
    return result;
}
