#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 v[6];
} Quad;

typedef struct {
    u8 pad_000[0x390];
    Quad quad;
} Self;

void func_020ce2a4(void *dst, const void *src, u32 size);
extern const Quad data_ov011_022055e0;
extern f32 data_ov011_02205b40;

void func_ov011_0220066c(Self *self) {
    Quad quad = data_ov011_022055e0;

    quad.v[0].x = (s32) ((0.0f - data_ov011_02205b40) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov011_02205b40)
                                                             : 4096.0f * (0.0f - data_ov011_02205b40) - 0.5f);
    quad.v[1].x =
        (s32) (data_ov011_02205b40 > 0.0f ? 0.5f + 4096.0f * data_ov011_02205b40 : 4096.0f * data_ov011_02205b40 - 0.5f);
    quad.v[2].x = (s32) ((0.0f - data_ov011_02205b40) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov011_02205b40)
                                                             : 4096.0f * (0.0f - data_ov011_02205b40) - 0.5f);
    quad.v[3].x =
        (s32) (data_ov011_02205b40 > 0.0f ? 0.5f + 4096.0f * data_ov011_02205b40 : 4096.0f * data_ov011_02205b40 - 0.5f);
    quad.v[4].x = (s32) ((0.0f - data_ov011_02205b40) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov011_02205b40)
                                                             : 4096.0f * (0.0f - data_ov011_02205b40) - 0.5f);
    quad.v[5].x =
        (s32) (data_ov011_02205b40 > 0.0f ? 0.5f + 4096.0f * data_ov011_02205b40 : 4096.0f * data_ov011_02205b40 - 0.5f);
    func_020ce2a4(&self->quad, &quad, sizeof(quad));
}
