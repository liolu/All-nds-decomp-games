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

void func_020995dc();
void func_020995f0();
Point func_02099988(Vector *v);
void func_0208ca1c(void *path, s32 channel, f32 time, Vector *out);
void func_0209f6dc();
void func_020305ac();

static inline Point ToPoint(Vector *v) {
    return func_02099988(v);
}

void func_0205d590(Camera *self, f32 time) {
    Vector position;
    Vector target;
    Vector angle;
    Point from;
    Point to;
    u8 *view;

    if (self->target == NULL) {
        return;
    }
    func_020995dc(&position);
    func_020995dc(&target);
    func_020995dc(&angle);
    func_0208ca1c(self->path, 0, time, &position);
    func_0208ca1c(self->path, 1, time, &target);
    func_0208ca1c(self->path, 2, time, &angle);
    view = self->target;
    from = ToPoint(&position);
    to   = ToPoint(&target);
    func_0209f6dc(view + 0x164, &from, &to);
    func_020305ac(self->target, (s32) angle.x);
    func_020995f0(&angle);
    func_020995f0(&target);
    func_020995f0(&position);
}
