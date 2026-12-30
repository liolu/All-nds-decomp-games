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

void func_0209b084();
void func_0209b098();
Point func_0209b430(Vector *v);
void func_0208e284(void *path, s32 channel, f32 time, Vector *out);
void func_020a1188();
void func_02030abc();

static inline Point ToPoint(Vector *v) {
    return func_0209b430(v);
}

void func_0205defc(Camera *self, f32 time) {
    Vector position;
    Vector target;
    Vector angle;
    Point from;
    Point to;
    u8 *view;

    if (self->target == NULL) {
        return;
    }
    func_0209b084(&position);
    func_0209b084(&target);
    func_0209b084(&angle);
    func_0208e284(self->path, 0, time, &position);
    func_0208e284(self->path, 1, time, &target);
    func_0208e284(self->path, 2, time, &angle);
    view = self->target;
    from = ToPoint(&position);
    to   = ToPoint(&target);
    func_020a1188(view + 0x164, &from, &to);
    func_02030abc(self->target, (s32) angle.x);
    func_0209b098(&angle);
    func_0209b098(&target);
    func_0209b098(&position);
}
