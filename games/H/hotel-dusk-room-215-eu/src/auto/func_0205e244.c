#include "m2c.h"

typedef struct Vector {
    f32 x;
    f32 y;
    f32 z;
} Vector;

typedef struct Point {
    s32 x;
    s32 y;
    s32 z;
} Point;

typedef struct Camera {
    u8 pad_0[0x14];
    u8 *target;
    u8 path[4];
} Camera;

void func_0209b120();
void func_0209b134();
Point func_0209b4cc(Vector *v);
void func_0208e230(void *path, s32 channel, f32 time, Vector *out);
void func_020a1220();
void func_020310f0();

static inline Point ToPoint(Vector *v) {
    return func_0209b4cc(v);
}

void func_0205e244(Camera *self, f32 time) {
    Vector position;
    Vector target;
    Vector angle;
    Point from;
    Point to;
    u8 *view;

    if (self->target == NULL) {
        return;
    }
    func_0209b120(&position);
    func_0209b120(&target);
    func_0209b120(&angle);
    func_0208e230(self->path, 0, time, &position);
    func_0208e230(self->path, 1, time, &target);
    func_0208e230(self->path, 2, time, &angle);
    view = self->target;
    from = ToPoint(&position);
    to   = ToPoint(&target);
    func_020a1220(view + 0x164, &from, &to);
    func_020310f0(self->target, (s32) angle.x);
    func_0209b134(&angle);
    func_0209b134(&target);
    func_0209b134(&position);
}
