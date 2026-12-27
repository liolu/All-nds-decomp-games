#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 v[4];
} Shape;

typedef struct {
    u8 pad_000[0x378];
    Shape shapes[4];
    u8 pad_438[0x44];
    s32 x;
} Obj;

extern f32 data_ov022_02201f00[];
extern f32 data_ov022_02202060[];

void func_ov022_021fef64(Obj *self) {
    f32 t = data_ov022_02202060[1] - (f32) self->x / 4096.0f;

    self->shapes[0].v[0].x = (s32) ((0.0f - data_ov022_02202060[1]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov022_02202060[1])
                                                                           : 4096.0f * (0.0f - data_ov022_02202060[1]) - 0.5f);
    self->shapes[0].v[0].y = (s32) (data_ov022_02202060[0] > 0.0f ? 0.5f + 4096.0f * data_ov022_02202060[0]
                                                                  : 4096.0f * data_ov022_02202060[0] - 0.5f);
    self->shapes[0].v[1].x = (s32) ((0.0f - data_ov022_02202060[1]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov022_02202060[1])
                                                                           : 4096.0f * (0.0f - data_ov022_02202060[1]) - 0.5f);
    self->shapes[0].v[1].y = (s32) ((0.0f - data_ov022_02202060[0]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov022_02202060[0])
                                                                           : 4096.0f * (0.0f - data_ov022_02202060[0]) - 0.5f);
    self->shapes[0].v[2].x = (s32) ((data_ov022_02202060[1] - t) > 0.0f ? 0.5f + 4096.0f * (data_ov022_02202060[1] - t)
                                                                        : 4096.0f * (data_ov022_02202060[1] - t) - 0.5f);
    self->shapes[0].v[2].y = (s32) ((0.0f - data_ov022_02202060[0]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov022_02202060[0])
                                                                           : 4096.0f * (0.0f - data_ov022_02202060[0]) - 0.5f);
    self->shapes[0].v[3].x = (s32) ((data_ov022_02202060[1] - t) > 0.0f ? 0.5f + 4096.0f * (data_ov022_02202060[1] - t)
                                                                        : 4096.0f * (data_ov022_02202060[1] - t) - 0.5f);
    self->shapes[0].v[3].y = (s32) (data_ov022_02202060[0] > 0.0f ? 0.5f + 4096.0f * data_ov022_02202060[0]
                                                                  : 4096.0f * data_ov022_02202060[0] - 0.5f);
    self->shapes[1].v[0].x = (s32) ((0.0f - data_ov022_02202060[1]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov022_02202060[1])
                                                                           : 4096.0f * (0.0f - data_ov022_02202060[1]) - 0.5f);
    self->shapes[1].v[0].y = (s32) ((data_ov022_02202060[0] - t) > 0.0f ? 0.5f + 4096.0f * (data_ov022_02202060[0] - t)
                                                                        : 4096.0f * (data_ov022_02202060[0] - t) - 0.5f);
    self->shapes[1].v[1].x = (s32) ((0.0f - data_ov022_02202060[1]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov022_02202060[1])
                                                                           : 4096.0f * (0.0f - data_ov022_02202060[1]) - 0.5f);
    self->shapes[1].v[1].y = (s32) ((0.0f - data_ov022_02202060[0]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov022_02202060[0])
                                                                           : 4096.0f * (0.0f - data_ov022_02202060[0]) - 0.5f);
    self->shapes[1].v[2].x = (s32) (data_ov022_02202060[1] > 0.0f ? 0.5f + 4096.0f * data_ov022_02202060[1]
                                                                  : 4096.0f * data_ov022_02202060[1] - 0.5f);
    self->shapes[1].v[2].y = (s32) ((0.0f - data_ov022_02202060[0]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov022_02202060[0])
                                                                           : 4096.0f * (0.0f - data_ov022_02202060[0]) - 0.5f);
    self->shapes[1].v[3].x = (s32) (data_ov022_02202060[1] > 0.0f ? 0.5f + 4096.0f * data_ov022_02202060[1]
                                                                  : 4096.0f * data_ov022_02202060[1] - 0.5f);
    self->shapes[1].v[3].y = (s32) ((data_ov022_02202060[0] - t) > 0.0f ? 0.5f + 4096.0f * (data_ov022_02202060[0] - t)
                                                                        : 4096.0f * (data_ov022_02202060[0] - t) - 0.5f);
    self->shapes[2].v[0].x = (s32) ((data_ov022_02202060[1] - t) > 0.0f ? 0.5f + 4096.0f * (data_ov022_02202060[1] - t)
                                                                        : 4096.0f * (data_ov022_02202060[1] - t) - 0.5f);
    self->shapes[2].v[0].y = (s32) (data_ov022_02202060[0] > 0.0f ? 0.5f + 4096.0f * data_ov022_02202060[0]
                                                                  : 4096.0f * data_ov022_02202060[0] - 0.5f);
    self->shapes[2].v[1].x = (s32) ((data_ov022_02202060[1] - t) > 0.0f ? 0.5f + 4096.0f * (data_ov022_02202060[1] - t)
                                                                        : 4096.0f * (data_ov022_02202060[1] - t) - 0.5f);
    self->shapes[2].v[1].y = (s32) ((data_ov022_02202060[0] - t) > 0.0f ? 0.5f + 4096.0f * (data_ov022_02202060[0] - t)
                                                                        : 4096.0f * (data_ov022_02202060[0] - t) - 0.5f);
    self->shapes[2].v[2].x = (s32) (data_ov022_02202060[1] > 0.0f ? 0.5f + 4096.0f * data_ov022_02202060[1]
                                                                  : 4096.0f * data_ov022_02202060[1] - 0.5f);
    self->shapes[2].v[2].y = (s32) ((data_ov022_02202060[0] - t) > 0.0f ? 0.5f + 4096.0f * (data_ov022_02202060[0] - t)
                                                                        : 4096.0f * (data_ov022_02202060[0] - t) - 0.5f);
    self->shapes[2].v[3].x = 0;
    self->shapes[2].v[3].y = 0;
    self->shapes[3].v[0].x = (s32) ((0.0f - data_ov022_02202060[1]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov022_02202060[1])
                                                                           : 4096.0f * (0.0f - data_ov022_02202060[1]) - 0.5f);
    self->shapes[3].v[0].y = (s32) (((data_ov022_02202060[0] + data_ov022_02201f00[3]) - t) > 0.0f
                                        ? 0.5f + 4096.0f * ((data_ov022_02202060[0] + data_ov022_02201f00[3]) - t)
                                        : 4096.0f * ((data_ov022_02202060[0] + data_ov022_02201f00[3]) - t) - 0.5f);
    self->shapes[3].v[1].x = (s32) ((0.0f - data_ov022_02202060[1]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov022_02202060[1])
                                                                           : 4096.0f * (0.0f - data_ov022_02202060[1]) - 0.5f);
    self->shapes[3].v[1].y = self->shapes[2].v[1].y;
    self->shapes[3].v[2].x = self->shapes[2].v[2].x;
    self->shapes[3].v[2].y = self->shapes[2].v[2].y;
    self->shapes[3].v[3].x = self->shapes[2].v[3].x;
    self->shapes[3].v[3].y = self->shapes[2].v[3].y;
}
