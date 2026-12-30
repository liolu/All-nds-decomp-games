#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x64C];
    f32 lengths[78];
    f32 angles[14];
} Self;

extern Vec3f data_ov009_02201ce0[];
f32 func_02025544(void *arg0, Vec3f *a, Vec3f *b, Vec3f *c);
f64 func_020d5bd0(f64);
f64 func_020d6228(f64);

s32 func_ov009_022005a8(Self *self, Vec3f *points, s32 first, s32 last) {
    f32 x;
    f32 x2;
    f32 z2;
    f32 z;
    f32 angle;
    f32 angle2;
    int j;
    int i;
    f32 diff;
    int k;

    for (i = first; i <= last; i++) {
        diff = func_02025544(self->unk_00C, &points[i], &points[i + 1], &points[i + 2]) - self->angles[i];
        if (diff * diff > 0.001f && !(diff > 0.0f)) {
            self->angles[i] -= 0.01f;
        }
    }
    points[8].x = data_ov009_02201ce0[22].x;
    points[8].z = data_ov009_02201ce0[22].z;
    points[9].x = data_ov009_02201ce0[23].x;
    points[9].z = data_ov009_02201ce0[23].z;
    angle       = 0.0f;
    x           = points[8].x;
    z           = points[8].z;
    for (k = 7; k >= 0; k--) {
        angle += 3.1415927f - self->angles[k];
        x += self->lengths[k] * (f32) func_020d5bd0(angle);
        z += self->lengths[k] * (f32) func_020d6228(angle);
        points[k].x = x;
        points[k].z = z;
    }
    x2     = points[9].x;
    z2     = points[9].z;
    angle2 = 0.0f;
    for (j = 10; j < 16; j++) {
        angle2 -= 3.1415927f - self->angles[j - 2];
        x2 -= self->lengths[j - 1] * (f32) func_020d5bd0(angle2);
        z2 -= self->lengths[j - 1] * (f32) func_020d6228(angle2);
        points[j].x = x2;
        points[j].z = z2;
    }
    return 1;
}
