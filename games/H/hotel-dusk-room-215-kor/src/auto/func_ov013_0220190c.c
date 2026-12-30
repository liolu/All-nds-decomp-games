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

s32 func_02098c64();
void func_020c032c();
extern M2C_UNK data_02104afc;
extern const Vec3 data_ov013_0220246c;
extern const Vec3 data_ov013_02202478;

void func_ov013_0220190c(Self *self) {
    Vec3 eye = {0, 0, 0};
    Vec3 target;
    Vec3 up;

    eye.x    = self->x;
    eye.y    = self->y;
    target   = data_ov013_0220246c;
    target.x = self->x;
    target.y = self->y;
    up       = data_ov013_02202478;
    if (func_02098c64(&data_02104afc) != 0) {
        up.x = -up.x;
    }
    func_020c032c(&eye, &up, &target, 1, 0);
}
