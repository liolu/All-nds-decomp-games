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
    s32 pad[9];
} Quad;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x304];
    f32 time;
    s32 pad_314[2];
    Shape shape;
    u8 pad_34C[0x100];
    Quad quads[0x28];
} Obj;

void func_0209b0cc(Vec2 *);
void func_0209b0dc(Vec2 *);
void func_0209b118(Vec2 *, f32, f32);
f32 func_0209b0e0(Vec2 *, Vec2 *);
s32 func_02026970();
s32 func_020098f0();
extern u8 data_02100d3a[];

typedef struct {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
} Rect;

typedef struct {
    u8 unk_00[0x40];
    Rect rect;
    s32 unk_60[15]; // following file-scope data, same base address
} Table;

extern Table data_ov020_0220550c;

s32 func_ov020_02202534(Obj *self, f32 x, f32 y) {
    s32 i;
    s16 n;
    s16 k;
    Rect rect;

    for (i = 0; i < 0x28; i++) {
        Vec2 a;
        Vec2 b;
        u8 hits[4];
        s32 j;

        func_0209b0cc(&a);
        func_0209b0cc(&b);
        for (j = 0; j < 4; j++) {
            s32 nx;
            s32 ny;
            func_0209b118(&a, x - (f32) (self->shape.v[j].x + self->quads[i].x) / 4096.0f,
                          y - (f32) (self->shape.v[j].y + self->quads[i].y) / 4096.0f);
            nx = func_02026970(self->ctx, j + 1, 4);
            ny = func_02026970(self->ctx, j + 1, 4);
            func_0209b118(&b, (f32) (self->shape.v[nx].x - self->shape.v[j].x) / 4096.0f,
                          (f32) (self->shape.v[ny].y - self->shape.v[j].y) / 4096.0f);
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
    rect.x0 = data_ov020_0220550c.rect.x0;
    rect.y0 = data_ov020_0220550c.rect.y0;
    rect.y1 = data_ov020_0220550c.rect.y1;
    rect.x1 = data_ov020_0220550c.rect.x1;
    for (n = 0; n < 5; n++) {
        if (func_020098f0(data_02100d3a, &rect) != 0) {
            for (k = 0; k < 8; k++) {
                if (self->time < (f32) (k + 1) * 2.0f) {
                    return n + k * 5;
                }
            }
        }
        rect.x0 += 0x28;
        rect.x1 += 0x28;
    }
    return -1;
}
