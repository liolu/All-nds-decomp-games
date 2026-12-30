#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Shape {
    Vec3 points[6];
};

struct Button {
    Vec3 pos;
    Vec3 unk_0C;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 unk_24;
    s32 unk_28;
    s32 count;
    u8 unk_30;
    u8 done;
    u8 unk_32;

    void Init(s32 x, s32 y, s32 z) {
        unk_28   = 0;
        pos.x    = x;
        pos.y    = y;
        pos.z    = z;
        unk_0C.x = 0;
        unk_0C.y = 0;
        unk_0C.z = 0;
        rotX     = 0.0f;
        rotY     = 0.0f;
        rotZ     = 0.5f;
        unk_24   = 0;
    }
};

struct Self {
    u8 pad_000[0x2EC];
    s16 level;
    u8 pad_2EE;
    u8 unk_2EF;
    u8 pad_2F0[0x81C];
    Shape shapes[6];
    u8 pad_CBC[0x48];
    Vec3 outlines[5][5];
    s16 buttonCount;
    u8 pad_E32[2];
    Button panel;
    Button base;
    Button buttons[5];
    f32 angle[5];
};

struct Point {
    s32 x;
    s32 y;
};

extern "C" {

void func_020ce13c(void *, const void *, u32);
extern s32 data_ov012_022080a0[];
extern const Point data_ov012_02207a64[];
extern const Point data_ov012_02207a84[];
extern const Shape data_ov012_02207c9c;
extern const Shape data_ov012_02207ce4;
extern const Shape data_ov012_02207d2c;

void func_ov012_02205b74(Self *self) {
    s16 i;

    self->angle[0] = 0.0f;
    self->base.Init(0, 0, 0xCCD);
    self->buttons[0].Init(0, 0x452, 0x1000);
    self->buttons[1]       = self->buttons[0];
    self->buttons[1].pos.x = 0x1EC;
    self->buttons[1].pos.y = 0;
    self->buttons[2]       = self->buttons[0];
    self->buttons[2].pos.x = 0;
    self->buttons[2].pos.y = -0x429;
    self->buttonCount      = 3;
    if (self->level == 3) {
        self->buttonCount = 4;
        self->buttons[3]  = self->buttons[0];
        for (i = 0; i < 5; i++) {
            self->buttons[i].pos.x = data_ov012_02207a84[i].x;
            self->buttons[i].pos.y = data_ov012_02207a84[i].y;
        }
    } else if (self->level == 4) {
        self->buttonCount = 4;
        self->buttons[3]  = self->buttons[0];
        for (i = 0; i < 5; i++) {
            self->buttons[i].pos.x = data_ov012_02207a64[i].x;
            self->buttons[i].pos.y = data_ov012_02207a64[i].y;
        }
        self->buttons[0].unk_32 = 1;
        self->buttons[1].unk_32 = 2;
        self->buttons[2].unk_32 = 1;
        self->buttons[3].unk_32 = 2;
        self->unk_2EF           = 1;
    }
    self->panel.Init(0, 0, 0xE66);

    Shape baseShape = data_ov012_02207c9c;
    func_020ce13c(&self->shapes[1], &baseShape, sizeof(Shape));

    Shape buttonShape = data_ov012_02207ce4;
    func_020ce13c(&self->shapes[2], &buttonShape, sizeof(Shape));
    func_020ce13c(&self->shapes[3], &buttonShape, sizeof(Shape));
    func_020ce13c(&self->shapes[4], &buttonShape, sizeof(Shape));
    func_020ce13c(&self->shapes[5], &buttonShape, sizeof(Shape));

    Shape panelShape = data_ov012_02207d2c;
    func_020ce13c(&self->shapes[0], &panelShape, sizeof(Shape));

    Vec3 first[5] = {0};
    first[0].x    = (s32) ((f32) (data_ov012_022080a0[18] - 16) / 96.0f > 0.0f
                               ? (f32) (data_ov012_022080a0[18] - 16) / 96.0f * 4096.0f + 0.5f
                               : (f32) (data_ov012_022080a0[18] - 16) / 96.0f * 4096.0f - 0.5f);
    first[0].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[17] - 16) / 96.0f) > 0.0f
                               ? (0.0f - (f32) (data_ov012_022080a0[17] - 16) / 96.0f) * 4096.0f + 0.5f
                               : (0.0f - (f32) (data_ov012_022080a0[17] - 16) / 96.0f) * 4096.0f - 0.5f);
    first[1].x    = (s32) ((f32) (data_ov012_022080a0[18] - 16) / 96.0f > 0.0f
                               ? (f32) (data_ov012_022080a0[18] - 16) / 96.0f * 4096.0f + 0.5f
                               : (f32) (data_ov012_022080a0[18] - 16) / 96.0f * 4096.0f - 0.5f);
    first[1].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[19] - 16) / 96.0f) > 0.0f
                               ? (0.0f - (f32) (data_ov012_022080a0[19] - 16) / 96.0f) * 4096.0f + 0.5f
                               : (0.0f - (f32) (data_ov012_022080a0[19] - 16) / 96.0f) * 4096.0f - 0.5f);
    first[2].x    = (s32) ((f32) (data_ov012_022080a0[20] - 16) / 96.0f > 0.0f
                               ? (f32) (data_ov012_022080a0[20] - 16) / 96.0f * 4096.0f + 0.5f
                               : (f32) (data_ov012_022080a0[20] - 16) / 96.0f * 4096.0f - 0.5f);
    first[2].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[19] - 16) / 96.0f) > 0.0f
                               ? (0.0f - (f32) (data_ov012_022080a0[19] - 16) / 96.0f) * 4096.0f + 0.5f
                               : (0.0f - (f32) (data_ov012_022080a0[19] - 16) / 96.0f) * 4096.0f - 0.5f);
    first[3].x    = (s32) ((f32) (data_ov012_022080a0[20] - 16) / 96.0f > 0.0f
                               ? (f32) (data_ov012_022080a0[20] - 16) / 96.0f * 4096.0f + 0.5f
                               : (f32) (data_ov012_022080a0[20] - 16) / 96.0f * 4096.0f - 0.5f);
    first[3].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[17] - 16) / 96.0f) > 0.0f
                               ? (0.0f - (f32) (data_ov012_022080a0[17] - 16) / 96.0f) * 4096.0f + 0.5f
                               : (0.0f - (f32) (data_ov012_022080a0[17] - 16) / 96.0f) * 4096.0f - 0.5f);
    first[4].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[19] - 16) / 96.0f) > 0.0f
                               ? (0.0f - (f32) (data_ov012_022080a0[19] - 16) / 96.0f) * 4096.0f + 0.5f
                               : (0.0f - (f32) (data_ov012_022080a0[19] - 16) / 96.0f) * 4096.0f - 0.5f);
    func_020ce13c(self->outlines[0], first, sizeof(first));

    Vec3 second[5] = {0};
    second[0].x    = (s32) ((f32) (data_ov012_022080a0[22] - 16) / 96.0f > 0.0f
                                ? (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f + 0.5f
                                : (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f - 0.5f);
    second[0].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) > 0.0f
                                ? (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f + 0.5f
                                : (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f - 0.5f);
    second[1].x    = (s32) ((f32) (data_ov012_022080a0[22] - 16) / 96.0f > 0.0f
                                ? (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f + 0.5f
                                : (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f - 0.5f);
    second[1].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) > 0.0f
                                ? (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f + 0.5f
                                : (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f - 0.5f);
    second[2].x    = (s32) ((f32) (data_ov012_022080a0[24] - 16) / 96.0f > 0.0f
                                ? (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f + 0.5f
                                : (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f - 0.5f);
    second[2].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) > 0.0f
                                ? (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f + 0.5f
                                : (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f - 0.5f);
    second[3].x    = (s32) ((f32) (data_ov012_022080a0[24] - 16) / 96.0f > 0.0f
                                ? (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f + 0.5f
                                : (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f - 0.5f);
    second[3].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) > 0.0f
                                ? (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f + 0.5f
                                : (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f - 0.5f);
    second[4].x    = (s32) ((f32) (data_ov012_022080a0[22] - 16) / 96.0f > 0.0f
                                ? (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f + 0.5f
                                : (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f - 0.5f);
    func_020ce13c(self->outlines[1], second, sizeof(second));

    Vec3 third[5] = {0};
    third[0].x    = (s32) ((f32) (data_ov012_022080a0[26] - 16) / 96.0f > 0.0f
                               ? (f32) (data_ov012_022080a0[26] - 16) / 96.0f * 4096.0f + 0.5f
                               : (f32) (data_ov012_022080a0[26] - 16) / 96.0f * 4096.0f - 0.5f);
    third[0].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[25] - 16) / 96.0f) > 0.0f
                               ? (0.0f - (f32) (data_ov012_022080a0[25] - 16) / 96.0f) * 4096.0f + 0.5f
                               : (0.0f - (f32) (data_ov012_022080a0[25] - 16) / 96.0f) * 4096.0f - 0.5f);
    third[1].x    = (s32) ((f32) (data_ov012_022080a0[26] - 16) / 96.0f > 0.0f
                               ? (f32) (data_ov012_022080a0[26] - 16) / 96.0f * 4096.0f + 0.5f
                               : (f32) (data_ov012_022080a0[26] - 16) / 96.0f * 4096.0f - 0.5f);
    third[1].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[27] - 16) / 96.0f) > 0.0f
                               ? (0.0f - (f32) (data_ov012_022080a0[27] - 16) / 96.0f) * 4096.0f + 0.5f
                               : (0.0f - (f32) (data_ov012_022080a0[27] - 16) / 96.0f) * 4096.0f - 0.5f);
    third[2].x    = (s32) ((f32) (data_ov012_022080a0[28] - 16) / 96.0f > 0.0f
                               ? (f32) (data_ov012_022080a0[28] - 16) / 96.0f * 4096.0f + 0.5f
                               : (f32) (data_ov012_022080a0[28] - 16) / 96.0f * 4096.0f - 0.5f);
    third[2].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[27] - 16) / 96.0f) > 0.0f
                               ? (0.0f - (f32) (data_ov012_022080a0[27] - 16) / 96.0f) * 4096.0f + 0.5f
                               : (0.0f - (f32) (data_ov012_022080a0[27] - 16) / 96.0f) * 4096.0f - 0.5f);
    third[3].x    = (s32) ((f32) (data_ov012_022080a0[28] - 16) / 96.0f > 0.0f
                               ? (f32) (data_ov012_022080a0[28] - 16) / 96.0f * 4096.0f + 0.5f
                               : (f32) (data_ov012_022080a0[28] - 16) / 96.0f * 4096.0f - 0.5f);
    third[3].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[25] - 16) / 96.0f) > 0.0f
                               ? (0.0f - (f32) (data_ov012_022080a0[25] - 16) / 96.0f) * 4096.0f + 0.5f
                               : (0.0f - (f32) (data_ov012_022080a0[25] - 16) / 96.0f) * 4096.0f - 0.5f);
    third[4].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[25] - 16) / 96.0f) > 0.0f
                               ? (0.0f - (f32) (data_ov012_022080a0[25] - 16) / 96.0f) * 4096.0f + 0.5f
                               : (0.0f - (f32) (data_ov012_022080a0[25] - 16) / 96.0f) * 4096.0f - 0.5f);
    func_020ce13c(self->outlines[2], third, sizeof(third));
    self->angle[1] = 0.0f;
    self->angle[2] = 0.5f;
    self->angle[3] = 1.0f;
    if (self->level == 3) {
        Vec3 fourth[5] = {0};
        fourth[0].x    = (s32) ((f32) (data_ov012_022080a0[22] - 16) / 96.0f > 0.0f
                                    ? (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f + 0.5f
                                    : (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f - 0.5f);
        fourth[0].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) > 0.0f
                                    ? (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f + 0.5f
                                    : (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f - 0.5f);
        fourth[1].x    = (s32) ((f32) (data_ov012_022080a0[22] - 16) / 96.0f > 0.0f
                                    ? (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f + 0.5f
                                    : (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f - 0.5f);
        fourth[1].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) > 0.0f
                                    ? (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f + 0.5f
                                    : (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f - 0.5f);
        fourth[2].x    = (s32) ((f32) (data_ov012_022080a0[24] - 16) / 96.0f > 0.0f
                                    ? (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f + 0.5f
                                    : (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f - 0.5f);
        fourth[2].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) > 0.0f
                                    ? (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f + 0.5f
                                    : (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f - 0.5f);
        fourth[3].x    = (s32) ((f32) (data_ov012_022080a0[24] - 16) / 96.0f > 0.0f
                                    ? (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f + 0.5f
                                    : (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f - 0.5f);
        fourth[3].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) > 0.0f
                                    ? (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f + 0.5f
                                    : (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f - 0.5f);
        fourth[4].x    = (s32) ((f32) (data_ov012_022080a0[24] - 16) / 96.0f > 0.0f
                                    ? (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f + 0.5f
                                    : (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f - 0.5f);
        func_020ce13c(self->outlines[3], fourth, sizeof(fourth));
        self->angle[4] = 1.5f;
    } else if (self->level == 4) {
        Vec3 fourth[5] = {0};
        fourth[0].x    = (s32) ((f32) (data_ov012_022080a0[22] - 16) / 96.0f > 0.0f
                                    ? (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f + 0.5f
                                    : (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f - 0.5f);
        fourth[0].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) > 0.0f
                                    ? (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f + 0.5f
                                    : (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f - 0.5f);
        fourth[1].x    = (s32) ((f32) (data_ov012_022080a0[22] - 16) / 96.0f > 0.0f
                                    ? (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f + 0.5f
                                    : (f32) (data_ov012_022080a0[22] - 16) / 96.0f * 4096.0f - 0.5f);
        fourth[1].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) > 0.0f
                                    ? (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f + 0.5f
                                    : (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f - 0.5f);
        fourth[2].x    = (s32) ((f32) (data_ov012_022080a0[24] - 16) / 96.0f > 0.0f
                                    ? (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f + 0.5f
                                    : (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f - 0.5f);
        fourth[2].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) > 0.0f
                                    ? (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f + 0.5f
                                    : (0.0f - (f32) (data_ov012_022080a0[23] - 16) / 96.0f) * 4096.0f - 0.5f);
        fourth[3].x    = (s32) ((f32) (data_ov012_022080a0[24] - 16) / 96.0f > 0.0f
                                    ? (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f + 0.5f
                                    : (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f - 0.5f);
        fourth[3].y    = (s32) ((0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) > 0.0f
                                    ? (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f + 0.5f
                                    : (0.0f - (f32) (data_ov012_022080a0[21] - 16) / 96.0f) * 4096.0f - 0.5f);
        fourth[4].x    = (s32) ((f32) (data_ov012_022080a0[24] - 16) / 96.0f > 0.0f
                                    ? (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f + 0.5f
                                    : (f32) (data_ov012_022080a0[24] - 16) / 96.0f * 4096.0f - 0.5f);
        func_020ce13c(self->outlines[3], fourth, sizeof(fourth));
        self->angle[4] = 1.5f;
    }
}
}
