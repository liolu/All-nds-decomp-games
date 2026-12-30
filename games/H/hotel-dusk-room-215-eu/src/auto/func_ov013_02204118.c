#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    u8 pad_000[0x2AC];
    u8 visited[12];
    Vec2f points[12];
} Self;

s32 func_ov013_02204118(Self *self, f32 x, f32 y, s32 index) {
    if ((x - self->points[index].x) * (x - self->points[index].x) + (y - self->points[index].y) * (y - self->points[index].y) <
        0.0625f) {
        if (self->visited[index] == 0) {
            self->visited[index] = 1;
            return 1;
        }
    }
    return 0;
}
