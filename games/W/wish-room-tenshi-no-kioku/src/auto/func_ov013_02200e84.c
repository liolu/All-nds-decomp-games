#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_000[0x344];
    s32 x;
    s32 y;
} Self;

s32 func_02097358();
void func_020bf478();
extern M2C_UNK data_02104738;
extern const Vec3 data_ov013_022019e8;
extern const Vec3 data_ov013_022019f4;

void func_ov013_02200e84(Self *self) {
    Vec3 eye = {0, 0, 0};
    Vec3 target;
    Vec3 up;

    eye.x    = self->x;
    eye.y    = self->y;
    target   = data_ov013_022019e8;
    target.x = self->x;
    target.y = self->y;
    up       = data_ov013_022019f4;
    if (func_02097358(&data_02104738) != 0) {
        up.x = -up.x;
    }
    func_020bf478(&eye, &up, &target, 1, 0);
}
