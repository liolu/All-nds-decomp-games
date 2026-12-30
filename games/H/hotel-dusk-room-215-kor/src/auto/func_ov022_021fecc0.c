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
    u8 pad[0x318];
    Shape shape;
    u8 pad_348[0x134];
    s32 x;
    s32 y;
} Obj;

void func_020ce2a4();

s32 func_ov022_021fecc0(Obj *self, f32 fx, f32 fy) {
    Shape *p;
    s32 py;
    s32 y1;
    s32 y0;
    s32 x0;
    s32 x1;
    s32 limit;
    s32 w;
    s32 x;
    s32 px;

    limit = 0x2E1;
    x     = self->x;
    if (x < limit) {
        Shape s = {0};
        p       = &s;
        w       = limit - x;

        w += 0x666;
        s.v[1].x = w;
        s.v[2].x = w;
        s.v[2].y = w;
        s.v[3].y = w;
        func_020ce2a4(&self->shape, p, 0x30);
    }
    y1 = self->shape.v[2].y + self->y;
    y0 = self->shape.v[0].y + self->y;
    x0 = self->shape.v[0].x + self->x;
    x1 = self->shape.v[1].x + self->x;
    px = (s32) (fx > 0 ? fx * 4096.0f + 0.5f : fx * 4096.0f - 0.5f);
    py = (s32) (fy > 0 ? fy * 4096.0f + 0.5f : fy * 4096.0f - 0.5f);
    if (px < x1 && px > x0 && py < y1 && py > y0) {
        return 0;
    }
    return -1;
}
