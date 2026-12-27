#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 u[6];
} Quad;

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
    Shape shape_318;
    Shape shape_348;
    Shape shapes[3];
    u8 pad_408[0x74];
    Quad quad_47C;
    Quad quad_4A0;
    Quad quad_4C4;
} Obj;

void func_020cde50(void *, void *, s32);
extern f32 data_ov022_02202060[];
extern f32 data_ov022_02201f00[];
extern const Shape data_ov022_02201dc4;
extern const Shape data_ov022_02201df4;

s32 func_ov022_021fe310(Obj *self) {
    Shape a;
    Shape b;
    s32 i;
    s32 j;
    s32 k;

    self->quad_47C.x =
        (s32) (data_ov022_02202060[1] > 0 ? data_ov022_02202060[1] * 4096.0f + 0.5f : data_ov022_02202060[1] * 4096.0f - 0.5f);
    self->quad_47C.y =
        (s32) (data_ov022_02202060[0] > 0 ? data_ov022_02202060[0] * 4096.0f + 0.5f : data_ov022_02202060[0] * 4096.0f - 0.5f);
    self->quad_47C.z    = 0x4000;
    self->quad_47C.u[0] = 0;
    self->quad_47C.u[1] = 0;
    self->quad_47C.u[2] = 0;
    self->quad_47C.u[3] = 0;
    self->quad_47C.u[4] = 0;
    self->quad_47C.u[5] = 0;
    self->quad_4A0.x    = 0;
    self->quad_4A0.y =
        (s32) (data_ov022_02201f00[0] > 0 ? data_ov022_02201f00[0] * 4096.0f + 0.5f : data_ov022_02201f00[0] * 4096.0f - 0.5f);
    self->quad_4A0.z    = 0x5000;
    self->quad_4A0.u[0] = 0;
    self->quad_4A0.u[1] = 0;
    self->quad_4A0.u[2] = 0;
    self->quad_4A0.u[3] = 0;
    self->quad_4A0.u[4] = 0;
    self->quad_4A0.u[5] = 0;
    self->quad_4C4.x    = 0;
    self->quad_4C4.y    = 0;
    self->quad_4C4.z    = 0x6000;
    self->quad_4C4.u[0] = 0;
    self->quad_4C4.u[1] = 0;
    self->quad_4C4.u[2] = 0;
    self->quad_4C4.u[3] = 0;
    self->quad_4C4.u[4] = 0;
    self->quad_4C4.u[5] = 0;
    a                   = data_ov022_02201dc4;
    func_020cde50(&self->shape_318, &a, sizeof(a));
    b = data_ov022_02201df4;
    func_020cde50(&self->shape_348, &b, sizeof(b));
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            self->shapes[i].v[j].z = 0;
        }
    }
    for (k = 0; k < 4; k++) {
        self->shapes[2].v[k].z = -0x1000;
    }
    return 1;
}
