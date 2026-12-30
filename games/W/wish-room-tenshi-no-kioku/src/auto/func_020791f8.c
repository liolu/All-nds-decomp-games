#include "m2c.h"

typedef struct {
    u8 pad_00[0xC];
    u8 (*bits)[8];
} Obj;

s32 func_02098750();
extern u8 data_0211020c[];
extern u8 data_02113764[][0x1800];

void func_020791f8(Obj *self, s32 index) {
    u8 *dst;
    int i;
    u8 value;
    s32 j;

    if (index >= 3) {
        return;
    }
    if (func_02098750(data_0211020c) != 0) {
        return;
    }
    if (self->bits == 0) {
        return;
    }
    dst = data_02113764[index];
    for (i = 0; i < 0x1800; i++) {
        value = 0;
        for (j = 0; j < 8; j++) {
            value |= ((u8 *) self->bits)[i * 8 + j] << j;
        }
        dst[i] = value;
    }
}
