#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 v[4];
} Shape;

typedef struct {
    s32 x;
    s32 y;
    s32 pad[5];
    u8 active;
    s32 pad2[2];
} Quad;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x340];
    Shape shapes[4];
    Quad quads[3];
} Obj;

void func_0209b0cc(Vec2 *);
void func_0209b0dc(Vec2 *);
void func_0209b118(Vec2 *, f32, f32);
f32 func_0209b0e0(Vec2 *, Vec2 *);
s32 func_02026970();

s32 func_ov021_02201938(Obj *self, f32 x, f32 y) {
    s32 i;

    for (i = 0; i < 3; i++) {
        Vec2 a;
        Vec2 b;
        u8 hits[4];
        s32 j;

        func_0209b0cc(&a);
        func_0209b0cc(&b);
        if (self->quads[i].active == 0) {
            func_0209b0dc(&b);
            func_0209b0dc(&a);
            continue;
        }
        for (j = 0; j < 4; j++) {
            s32 nx;
            s32 ny;
            func_0209b118(&a, x - (f32) (self->quads[i].x + self->shapes[i].v[j].x) / 4096.0f,
                          y - (f32) (self->quads[i].y + self->shapes[i].v[j].y) / 4096.0f);
            nx = func_02026970(self->ctx, j + 1, 4);
            ny = func_02026970(self->ctx, j + 1, 4);
            func_0209b118(&b, (f32) (self->shapes[i].v[nx].x - self->shapes[i].v[j].x) / 4096.0f,
                          (f32) (self->shapes[i].v[ny].y - self->shapes[i].v[j].y) / 4096.0f);
            if (func_0209b0e0(&b, &a) > 0.0f) {
                hits[j] = 1;
            } else {
                hits[j] = 0;
            }
        }
        if (hits[0] && hits[1] && hits[2] && hits[3]) {
            func_0209b0dc(&b);
            func_0209b0dc(&a);
            return i;
        }
        func_0209b0dc(&b);
        func_0209b0dc(&a);
    }
    return -1;
}
