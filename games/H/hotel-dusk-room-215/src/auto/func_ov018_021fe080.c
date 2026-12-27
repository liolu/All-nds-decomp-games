#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 u[4];
    u8 flag;
} Quad;

typedef struct {
    s32 v[12];
} Shape;

typedef struct {
    f32 x;
    f32 y;
} Vec2;

typedef struct {
    u8 pad[0x2F8];
    Shape shape_2F8;
    Shape shape_328;
    Quad quads[6];
    Quad back;
    Quad hand;
} Obj;

void func_020c39b0(void *, s32, s32);
void func_020cde50(void *, void *, s32);
extern Vec2 data_ov018_021fe6f0[];
extern Vec2 data_ov018_021fe7a0;
extern const Shape data_ov018_021fe720;
extern const Shape data_ov018_021fe750;

s32 func_ov018_021fe080(Obj *self) {
    s32 i;
    Shape a;
    Shape b;

    func_020c39b0(self->quads, 0, sizeof(self->quads));
    for (i = 0; i < 6; i++) {
        self->quads[i].x    = (s32) (0.2f * data_ov018_021fe6f0[i].x > 0 ? 0.2f * data_ov018_021fe6f0[i].x * 4096.0f + 0.5f
                                                                         : 0.2f * data_ov018_021fe6f0[i].x * 4096.0f - 0.5f);
        self->quads[i].y    = (s32) (0.2f * data_ov018_021fe6f0[i].y > 0 ? 0.2f * data_ov018_021fe6f0[i].y * 4096.0f + 0.5f
                                                                         : 0.2f * data_ov018_021fe6f0[i].y * 4096.0f - 0.5f);
        self->quads[i].z    = 0x4800;
        self->quads[i].u[0] = 0;
        self->quads[i].u[1] = 0;
        self->quads[i].u[2] = 0;
        self->quads[i].u[3] = 0;
    }
    self->back.x    = 0;
    self->back.y    = 0;
    self->back.z    = 0x6000;
    self->back.u[0] = 0;
    self->back.u[1] = 0;
    self->back.u[2] = 0;
    self->back.u[3] = 0;
    func_020c39b0(&self->hand, 0, sizeof(self->hand));
    self->hand.x =
        (s32) (data_ov018_021fe7a0.x > 0 ? data_ov018_021fe7a0.x * 4096.0f + 0.5f : data_ov018_021fe7a0.x * 4096.0f - 0.5f);
    self->hand.y =
        (s32) (data_ov018_021fe7a0.y > 0 ? data_ov018_021fe7a0.y * 4096.0f + 0.5f : data_ov018_021fe7a0.y * 4096.0f - 0.5f);
    self->hand.z = 0x4666;
    a            = data_ov018_021fe720;
    func_020cde50(&self->shape_2F8, &a, sizeof(a));
    b = data_ov018_021fe750;
    func_020cde50(&self->shape_328, &b, sizeof(b));
    return 1;
}
