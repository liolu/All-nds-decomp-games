#include "m2c.h"

typedef struct {
    u8 pad_00[0xC];
    u8 (*bits)[8];
} Obj;

s32 func_0209a1c8();
extern u8 data_021105f8[];
extern u8 data_02113b50[][0x1800];

void func_02079e58(Obj *self, s32 index) {
    u8 *dst;
    int i;
    u8 value;
    s32 j;

    if (index >= 3) {
        return;
    }
    if (func_0209a1c8(data_021105f8) != 0) {
        return;
    }
    if (self->bits == 0) {
        return;
    }
    dst = data_02113b50[index];
    for (i = 0; i < 0x1800; i++) {
        value = 0;
        for (j = 0; j < 8; j++) {
            value |= ((u8 *) self->bits)[i * 8 + j] << j;
        }
        dst[i] = value;
    }
}
