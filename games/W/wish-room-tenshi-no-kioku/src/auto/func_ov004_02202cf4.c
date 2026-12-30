#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    f32 x, y;
} Vec2f;

extern Vec2f data_ov004_02203fe0[3];

void func_ov004_02202cf4(void *self, Vec3 *out, u32 side, f32 t) {
    switch (side) {
        case 0:
            t = (t - data_ov004_02203fe0[1].x) / (data_ov004_02203fe0[0].x - data_ov004_02203fe0[1].x);
            out->x =
                (s32) ((data_ov004_02203fe0[1].x - t * (data_ov004_02203fe0[1].x - data_ov004_02203fe0[0].x)) > 0.0f
                           ? (data_ov004_02203fe0[1].x - t * (data_ov004_02203fe0[1].x - data_ov004_02203fe0[0].x)) * 4096.0f +
                                 0.5f
                           : (data_ov004_02203fe0[1].x - t * (data_ov004_02203fe0[1].x - data_ov004_02203fe0[0].x)) * 4096.0f -
                                 0.5f);
            out->y =
                (s32) ((data_ov004_02203fe0[1].y - t * (data_ov004_02203fe0[1].y - data_ov004_02203fe0[0].y)) > 0.0f
                           ? (data_ov004_02203fe0[1].y - t * (data_ov004_02203fe0[1].y - data_ov004_02203fe0[0].y)) * 4096.0f +
                                 0.5f
                           : (data_ov004_02203fe0[1].y - t * (data_ov004_02203fe0[1].y - data_ov004_02203fe0[0].y)) * 4096.0f -
                                 0.5f);
            break;
        case 1:
            t = (t - data_ov004_02203fe0[0].x) / (data_ov004_02203fe0[2].x - data_ov004_02203fe0[0].x);
            out->x =
                (s32) ((data_ov004_02203fe0[0].x - t * (data_ov004_02203fe0[0].x - data_ov004_02203fe0[2].x)) > 0.0f
                           ? (data_ov004_02203fe0[0].x - t * (data_ov004_02203fe0[0].x - data_ov004_02203fe0[2].x)) * 4096.0f +
                                 0.5f
                           : (data_ov004_02203fe0[0].x - t * (data_ov004_02203fe0[0].x - data_ov004_02203fe0[2].x)) * 4096.0f -
                                 0.5f);
            out->y =
                (s32) ((data_ov004_02203fe0[0].y - t * (data_ov004_02203fe0[0].y - data_ov004_02203fe0[2].y)) > 0.0f
                           ? (data_ov004_02203fe0[0].y - t * (data_ov004_02203fe0[0].y - data_ov004_02203fe0[2].y)) * 4096.0f +
                                 0.5f
                           : (data_ov004_02203fe0[0].y - t * (data_ov004_02203fe0[0].y - data_ov004_02203fe0[2].y)) * 4096.0f -
                                 0.5f);
            break;
        case 2:
        case 3:
            out->x = (s32) (t > 0.0f ? t * 4096.0f + 0.5f : t * 4096.0f - 0.5f);
            out->y = (s32) (data_ov004_02203fe0[1].y > 0.0f ? data_ov004_02203fe0[1].y * 4096.0f + 0.5f
                                                            : data_ov004_02203fe0[1].y * 4096.0f - 0.5f);
            break;
    }
}
