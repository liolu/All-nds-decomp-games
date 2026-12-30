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
    Vec3 pos;
    s32 u[3];
    f32 ry;
    f32 rot;
    u8 active;
    u8 flags;
    s32 unk_24;
    s32 unk_28;
} Quad;

typedef struct {
    u8 pad_000[0x2AC];
    s16 state;
    u8 pad_2AE[6];
    s16 row;
    u8 pad_2B6[0xA];
    s16 alpha;
    u8 pad_2C2[0x3E];
    u8 closed;
    u8 pad_301[0xF];
    f32 scroll;
    u8 pad_314[4];
    s16 arrow;
    s16 pad_31A;
    Shape shape_31C;
    Shape shape_34C;
    Shape shape_37C;
    Shape shape_3AC;
    Shape shape_3DC;
    u8 seen[0x40];
    Quad marks[40];
    Quad cells[40];
    Quad quad_120C;
    Quad quad_1238;
    Quad quad_1264;
    Quad quad_1290;
    Quad quad_12BC;
    u8 pad_12E8[0x69A];
    s16 textX;
    s16 textY;
    s16 handle;
    s16 item;
} Obj;

void func_ov020_02200fc0(Obj *self, s32 file, s32 image, Shape *size, Quad quad, s32 view, s16 alpha, s16 id, s16 light,
                         f32 scale);
void func_ov020_02201eac(Obj *, s32, s32);
u8 *func_ov020_02201b90(Obj *, s16);
void func_ov020_02201ee8(Obj *, s32, s32, u8 *);
void func_ov020_02201f80(Obj *, s32, s32, u8 *);
void func_0208ad44(void *, s32);
void func_0208b458(void *, s32, s32);
extern u8 data_02101f88[];

static inline void DiffAmb(u32 diff, u32 amb, u32 set) {
    *(volatile u32 *) 0x040004C0 = diff | (amb << 16) | (set << 15);
}
static inline void SpecEmi(u32 spec, u32 emi, u32 shiny) {
    *(volatile u32 *) 0x040004C4 = spec | (emi << 16) | (shiny << 15);
}

void func_ov020_021ff1c4(Obj *self, s32 view) {
    s32 i;
    s32 j;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    if (self->closed) {
        for (i = 0; i < 40; i++) {
            if (self->marks[i].active) {
                func_ov020_02200fc0(self, 6, (s16) (i % 5 + 7), &self->shape_31C, self->marks[i], view, 0, 0, 0x1F, 1.0f);
            }
            func_ov020_02200fc0(self, 6, 1, &self->shape_34C, self->cells[i], view, 0, 0, 0x1F, 1.0f);
        }
    } else {
        s16 row = (s16) (s32) (96.0f * self->scroll);
        if (self->row != row) {
            self->handle = -1;
            func_0208ad44(data_02101f88, 0);
        }
        func_ov020_02201eac(self, 0, 0);
        func_0208b458(data_02101f88, 0, 0);
        for (j = 0; j < 40; j++) {
            if (self->marks[j].active) {
                s16 column = j % 5;
                func_ov020_02200fc0(self, 6, (s16) (column + 7), &self->shape_31C, self->marks[j], view, 0x1F, 0, 0x1F, 1.0f);
                if (self->alpha > 0) {
                    switch (column) {
                        case 0:
                            func_ov020_02200fc0(self, 6, 1, &self->shape_34C, self->cells[j], view, self->alpha, 0, 0x1F,
                                                1.0f);
                            break;
                        case 1:
                        case 2:
                        case 3:
                            func_ov020_02200fc0(self, 6, 2, &self->shape_34C, self->cells[j], view, self->alpha, 0, 0x1F,
                                                1.0f);
                            break;
                        case 4:
                            func_ov020_02200fc0(self, 6, 3, &self->shape_34C, self->cells[j], view, self->alpha, 0, 0x1F,
                                                1.0f);
                            break;
                    }
                }
            }
            if (self->row != row) {
                s16 x = j / 5 * 0xC0 + 0x14 - row;
                s16 y = j % 5 * 0x28 + 0x25;
                y += 2;
                if (x >= -0x60 && x < 0xC0) {
                    if (y >= 0 && y < 0x100) {
                        if (self->marks[j].active) {
                            self->textX = x;
                            self->textY = y;
                            self->item  = j;
                        } else {
                            func_ov020_02201ee8(self, x, y, func_ov020_02201b90(self, j));
                        }
                    }
                } else if (self->marks[j].active) {
                    self->textY = -1;
                }
            }
        }
        self->row = row;
    }
    if (self->textY != -1) {
        func_ov020_02201eac(self, 0, 3);
        func_ov020_02201f80(self, self->textX, self->textY, func_ov020_02201b90(self, self->item));
    }
    if (self->state == 3 && self->arrow == 1) {
        func_ov020_02200fc0(self, 6, 0x13, &self->shape_3DC, self->quad_1290, view, 0x1F, 1, 0x1F, 1.0f);
    } else {
        func_ov020_02200fc0(self, 6, 0x11, &self->shape_3DC, self->quad_1290, view, 0x1F, 1, 0x1F, 1.0f);
    }
    if (self->state == 3 && self->arrow == -1) {
        func_ov020_02200fc0(self, 6, 0x14, &self->shape_3DC, self->quad_12BC, view, 0x1F, 1, 0x1F, 1.0f);
    } else {
        func_ov020_02200fc0(self, 6, 0x12, &self->shape_3DC, self->quad_12BC, view, 0x1F, 1, 0x1F, 1.0f);
    }
    func_ov020_02200fc0(self, 6, 5, &self->shape_3AC, self->quad_1238, view, 0x1F, 0, 0x1F, 1.0f);
    {
        Vec3 saved = self->quad_120C.pos;
        for (i = 0; i < 8; i++) {
            self->quad_120C.pos.x =
                (s32) ((2.0f * (f32) i) > 0.0f ? 0.5f + 4096.0f * (2.0f * (f32) i) : 4096.0f * (2.0f * (f32) i) - 0.5f);
            func_ov020_02200fc0(self, 6, 4, &self->shape_37C, self->quad_120C, view, 0x1F, 0, 0x1F, 1.0f);
        }
        self->quad_120C.pos.x = saved.x;
        self->quad_120C.pos.y = saved.y;
        self->quad_120C.pos.z = saved.z;
    }
}
