#include "m2c.h"

typedef struct {
    u8 pad_000[0x790];
    f32 error[16];
} Self;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    f32 scale;
} Config;

extern Config data_ov009_02202760;

s32 func_ov009_022013e4(Self *self, s32 first, s32 last) {
    s32 middle;

    switch (last) {
        case 3:
            data_ov009_02202760.scale = 0.94f;
            break;
        case 7:
            data_ov009_02202760.scale = 0.94f;
            break;
        case 13:
            data_ov009_02202760.scale = 0.94f;
            break;
    }
    middle = (first + last) / 2;
    for (; first <= last; first++) {
        if (first != middle && self->error[first] > 3.1730087f * data_ov009_02202760.scale) {
            return 0;
        }
    }
    return 1;
}
