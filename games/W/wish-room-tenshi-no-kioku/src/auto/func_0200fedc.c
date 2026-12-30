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

s32 func_0200983c();
s32 func_02009908();
s32 func_02009948();
void func_0200a048();
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];

s32 func_0200fedc(Self *self) {
    u8 inside = 0;
    s32 result;

    if (self->mode == 0) {
        s16 x     = func_02009908(data_020fdd5a);
        s16 y     = func_02009948(data_020fdd5a);
        s32 index = (0x7F - y / 2) + ((x / 2) << 7);

        if (self->mask[index / 4] != 0) {
            inside = 1;
        }
    } else if (self->mode == 1) {
        s16 x = func_02009908(data_020fdd5a) - self->left;
        s16 y = func_02009948(data_020fdd5a) - self->top;

        if (x >= 0 && x < 0x80 && y >= 0 && y < 0x80) {
            s32 index = (0x3F - y / 2) + ((x / 2) << 6);

            if (self->mask[index / 4] != 0) {
                inside = 1;
            }
        }
    }
    result = 0;
    if (self->inside == inside) {
        if (func_0200983c(data_020fdd5a) != 0) {
            result = 1;
        }
    } else if (inside != 0) {
        func_0200a048(data_020fe160, 1, 8);
    }
    self->inside = inside;
    return result;
}
