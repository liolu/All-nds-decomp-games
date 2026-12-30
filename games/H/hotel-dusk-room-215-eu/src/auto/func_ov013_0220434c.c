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

s32 func_02098d00();
void func_020c1230();
extern M2C_UNK data_02107b98;
extern const Vec3 data_ov013_02204eb0;
extern const Vec3 data_ov013_02204ebc;

void func_ov013_0220434c(Self *self) {
    Vec3 eye = {0, 0, 0};
    Vec3 target;
    Vec3 up;

    eye.x    = self->x;
    eye.y    = self->y;
    target   = data_ov013_02204eb0;
    target.x = self->x;
    target.y = self->y;
    up       = data_ov013_02204ebc;
    if (func_02098d00(&data_02107b98) != 0) {
        up.x = -up.x;
    }
    func_020c1230(&eye, &up, &target, 1, 0);
}
