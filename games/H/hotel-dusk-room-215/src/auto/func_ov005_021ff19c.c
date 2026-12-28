#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 v[6];
} Shape;

typedef struct {
    Vec3 pos;
    Vec3 unk_0C;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 active;
    s32 unk_28;
} Quad;

typedef struct {
    u8 pad_000[0x31C];
    Shape unk_31C;
    Shape unk_364;
    Shape unk_3AC;
    Vec3 unk_3F4[8];
    Vec3 unk_454[3];
    Quad quads[5];
} Obj;

void func_020cde50(void *, const void *, u32);
extern const Shape data_ov005_0220133c;
extern const Shape data_ov005_02201384;
extern const Shape data_ov005_022013cc;
extern f32 data_ov005_022014c0[];

s32 func_ov005_021ff19c(Obj *self) {
    Shape first = data_ov005_0220133c;
    Shape second;
    Shape third;
    Vec3 box[8];
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    f32 back;
    f32 front;
    s32 i;

    first.v[0].y = (s32) (data_ov005_022014c0[1] > 0.0f ? 0.5f + 4096.0f * data_ov005_022014c0[1]
                                                        : 4096.0f * data_ov005_022014c0[1] - 0.5f);
    first.v[1].y = (s32) (data_ov005_022014c0[1] > 0.0f ? 0.5f + 4096.0f * data_ov005_022014c0[1]
                                                        : 4096.0f * data_ov005_022014c0[1] - 0.5f);
    first.v[2].y = (s32) (data_ov005_022014c0[1] > 0.0f ? 0.5f + 4096.0f * data_ov005_022014c0[1]
                                                        : 4096.0f * data_ov005_022014c0[1] - 0.5f);
    first.v[3].y = (s32) (data_ov005_022014c0[1] > 0.0f ? 0.5f + 4096.0f * data_ov005_022014c0[1]
                                                        : 4096.0f * data_ov005_022014c0[1] - 0.5f);
    first.v[4].y = (s32) (data_ov005_022014c0[1] > 0.0f ? 0.5f + 4096.0f * data_ov005_022014c0[1]
                                                        : 4096.0f * data_ov005_022014c0[1] - 0.5f);
    first.v[5].y = (s32) (data_ov005_022014c0[1] > 0.0f ? 0.5f + 4096.0f * data_ov005_022014c0[1]
                                                        : 4096.0f * data_ov005_022014c0[1] - 0.5f);
    func_020cde50(&self->unk_31C, &first, sizeof(first));
    second = data_ov005_02201384;
    func_020cde50(&self->unk_364, &second, sizeof(second));
    third = data_ov005_022013cc;
    func_020cde50(&self->unk_3AC, &third, sizeof(third));
    left     = -0.5f;
    bottom   = 0.0f;
    back     = -1.0f;
    front    = 0.0f;
    right    = 0.5f;
    top      = 1.0f;
    box[0].x = (s32) (left > 0.0f ? 0.5f + 4096.0f * left : 4096.0f * left - 0.5f);
    box[0].y = (s32) (bottom > 0.0f ? 0.5f + 4096.0f * bottom : 4096.0f * bottom - 0.5f);
    box[0].z = (s32) (back > 0.0f ? 0.5f + 4096.0f * back : 4096.0f * back - 0.5f);
    box[1].x = (s32) (left > 0.0f ? 0.5f + 4096.0f * left : 4096.0f * left - 0.5f);
    box[1].y = (s32) (bottom > 0.0f ? 0.5f + 4096.0f * bottom : 4096.0f * bottom - 0.5f);
    box[1].z = (s32) (front > 0.0f ? 0.5f + 4096.0f * front : 4096.0f * front - 0.5f);
    box[2].x = (s32) (right > 0.0f ? 0.5f + 4096.0f * right : 4096.0f * right - 0.5f);
    box[2].y = (s32) (bottom > 0.0f ? 0.5f + 4096.0f * bottom : 4096.0f * bottom - 0.5f);
    box[2].z = (s32) (front > 0.0f ? 0.5f + 4096.0f * front : 4096.0f * front - 0.5f);
    box[3].x = (s32) (right > 0.0f ? 0.5f + 4096.0f * right : 4096.0f * right - 0.5f);
    box[3].y = (s32) (bottom > 0.0f ? 0.5f + 4096.0f * bottom : 4096.0f * bottom - 0.5f);
    box[3].z = (s32) (back > 0.0f ? 0.5f + 4096.0f * back : 4096.0f * back - 0.5f);
    box[4].x = (s32) (left > 0.0f ? 0.5f + 4096.0f * left : 4096.0f * left - 0.5f);
    box[4].y = (s32) (top > 0.0f ? 0.5f + 4096.0f * top : 4096.0f * top - 0.5f);
    box[4].z = (s32) (back > 0.0f ? 0.5f + 4096.0f * back : 4096.0f * back - 0.5f);
    box[5].x = (s32) (left > 0.0f ? 0.5f + 4096.0f * left : 4096.0f * left - 0.5f);
    box[5].y = (s32) (top > 0.0f ? 0.5f + 4096.0f * top : 4096.0f * top - 0.5f);
    box[5].z = (s32) (front > 0.0f ? 0.5f + 4096.0f * front : 4096.0f * front - 0.5f);
    box[6].x = (s32) (right > 0.0f ? 0.5f + 4096.0f * right : 4096.0f * right - 0.5f);
    box[6].y = (s32) (top > 0.0f ? 0.5f + 4096.0f * top : 4096.0f * top - 0.5f);
    box[6].z = (s32) (front > 0.0f ? 0.5f + 4096.0f * front : 4096.0f * front - 0.5f);
    box[7].x = (s32) (right > 0.0f ? 0.5f + 4096.0f * right : 4096.0f * right - 0.5f);
    box[7].y = (s32) (top > 0.0f ? 0.5f + 4096.0f * top : 4096.0f * top - 0.5f);
    box[7].z = (s32) (back > 0.0f ? 0.5f + 4096.0f * back : 4096.0f * back - 0.5f);
    func_020cde50(self->unk_3F4, box, sizeof(box));
    {
        Vec3 points[3] = {0};
        f32 side       = -0.2f;
        f32 zero       = 0.0f;
        f32 depth      = -1.0f;

        points[0].x = (s32) (side > 0.0f ? 0.5f + 4096.0f * side : 4096.0f * side - 0.5f);
        points[0].z = (s32) (zero > 0.0f ? 0.5f + 4096.0f * zero : 4096.0f * zero - 0.5f);
        points[1].x = (s32) (zero > 0.0f ? 0.5f + 4096.0f * zero : 4096.0f * zero - 0.5f);
        points[1].z = (s32) (zero > 0.0f ? 0.5f + 4096.0f * zero : 4096.0f * zero - 0.5f);
        points[2].x = (s32) (zero > 0.0f ? 0.5f + 4096.0f * zero : 4096.0f * zero - 0.5f);
        points[2].z = (s32) (depth > 0.0f ? 0.5f + 4096.0f * depth : 4096.0f * depth - 0.5f);
        func_020cde50(self->unk_454, points, sizeof(box));
    }
    for (i = 0; i < 5; i++) {
        self->quads[i].unk_28   = 0;
        self->quads[i].pos.x    = 0;
        self->quads[i].pos.y    = 0;
        self->quads[i].pos.z    = 0;
        self->quads[i].unk_0C.x = 0;
        self->quads[i].unk_0C.y = 0;
        self->quads[i].unk_0C.z = 0;
        self->quads[i].rotX     = 0.0f;
        self->quads[i].rotY     = 0.0f;
        self->quads[i].rotZ     = 0.0f;
        self->quads[i].active   = 0;
    }
    self->quads[0].pos.x = (s32) (data_ov005_022014c0[2] > 0.0f ? 0.5f + 4096.0f * data_ov005_022014c0[2]
                                                                : 4096.0f * data_ov005_022014c0[2] - 0.5f);
    self->quads[0].pos.y = -0x126;
    self->quads[0].pos.z = 0;
    self->quads[0].rotX  = 0.0f;
    self->quads[0].rotY  = 0.0f;
    self->quads[0].rotZ  = 0.0f;
    self->quads[4].pos.x = 0x4171;
    self->quads[4].pos.y = -0x126;
    self->quads[4].pos.z = 0xCD;
    self->quads[2].pos.x = 0x333;
    self->quads[2].pos.y = (s32) (data_ov005_022014c0[1] > 0.0f ? 0.5f + 4096.0f * data_ov005_022014c0[1]
                                                                : 4096.0f * data_ov005_022014c0[1] - 0.5f);
    self->quads[2].pos.z = -0x1000;
    self->quads[2].rotY  = 0.15707964f;
    self->quads[1].pos.x = 0x333;
    self->quads[1].pos.y = (s32) (data_ov005_022014c0[1] > 0.0f ? 0.5f + 4096.0f * data_ov005_022014c0[1]
                                                                : 4096.0f * data_ov005_022014c0[1] - 0.5f);
    self->quads[1].pos.z = -0x1000;
    self->quads[1].rotX  = 1.5707964f;
    self->quads[1].rotY  = 0.15707964f;
    self->quads[1].rotZ  = 1.5707964f;
    self->quads[3].pos.x = -0x266;
    self->quads[3].pos.y = 0x800;
    self->quads[3].pos.z = 0xF6;
    self->quads[3].rotX  = 1.5707964f;
    self->quads[3].rotZ  = 2.5132742f;
    return 1;
}
