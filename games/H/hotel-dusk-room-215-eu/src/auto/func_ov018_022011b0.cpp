#include "m2c.h"

namespace Fixed {
    extern "C" f32 data_ov018_02201c40[][2];
}

extern "C" {
extern f32 data_ov018_02201c40[][2];
typedef struct {
    s32 x;
    s32 y;
    s32 depth;
    u8 pad[0x14];
} Entry;

typedef struct {
    u8 pad_000[0x358];
    Entry e[6];
} Obj;

void func_0209bc04(...);

extern const char data_ov018_02201e1c[];

s32 func_ov018_022011b0(Obj *self) {
    s32 ok = 1;
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i == 3) {
            if (self->e[i].x != (s32) ((0.2f * Fixed::data_ov018_02201c40[2][0]) > 0.0f
                                           ? 0.5f + 4096.0f * (0.2f * Fixed::data_ov018_02201c40[2][0])
                                           : 4096.0f * (0.2f * Fixed::data_ov018_02201c40[2][0]) - 0.5f) ||
                self->e[i].y != (s32) ((0.2f * Fixed::data_ov018_02201c40[2][1]) > 0.0f
                                           ? 0.5f + 4096.0f * (0.2f * Fixed::data_ov018_02201c40[2][1])
                                           : 4096.0f * (0.2f * Fixed::data_ov018_02201c40[2][1]) - 0.5f)) {
                func_0209bc04(data_ov018_02201e1c, i, (f64) ((f32) self->e[i].x / 4096.0f),
                              (f64) ((f32) self->e[i].y / 4096.0f), (f64) (0.2f * Fixed::data_ov018_02201c40[2][0]),
                              (f64) (0.2f * Fixed::data_ov018_02201c40[2][1]));
                ok = 0;
                break;
            }
        } else {
            if (self->e[i].x != (s32) ((0.2f * data_ov018_02201c40[i][0]) > 0.0f
                                           ? 0.5f + 4096.0f * (0.2f * data_ov018_02201c40[i][0])
                                           : 4096.0f * (0.2f * data_ov018_02201c40[i][0]) - 0.5f) ||
                self->e[i].y != (s32) ((0.2f * data_ov018_02201c40[i][1]) > 0.0f
                                           ? 0.5f + 4096.0f * (0.2f * data_ov018_02201c40[i][1])
                                           : 4096.0f * (0.2f * data_ov018_02201c40[i][1]) - 0.5f)) {
                func_0209bc04(data_ov018_02201e1c, i, (f64) ((f32) self->e[i].x / 4096.0f),
                              (f64) ((f32) self->e[i].y / 4096.0f), (f64) (0.2f * data_ov018_02201c40[i][0]),
                              (f64) (0.2f * data_ov018_02201c40[i][1]));
                ok = 0;
                break;
            }
        }
    }
    if (ok) {
        return 1;
    }
    if (self->e[0].x != 0 || self->e[0].y != 0) {
        return 0;
    }
    if (self->e[1].x != 0 || self->e[1].y != 0x666) {
        return 0;
    }
    if (self->e[2].x != 0 || self->e[2].y != 0) {
        return 0;
    }
    if (self->e[3].x != 0 || self->e[3].y != -0x666) {
        return 0;
    }
    if (self->e[4].x != -0x666 || self->e[4].y != 0) {
        return 0;
    }
    if (self->e[5].x != 0x666 || self->e[5].y != 0) {
        return 0;
    }
    return 1;
}
}
