#include "m2c.h"

typedef struct {
    s32 y0;
    s32 x0;
    s32 y1;
    s32 x1;
} Rect;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A0];
    s16 state;
    s16 step;
    u8 pad_2B0[4];
    s16 unk_2B4;
    s16 unk_2B6;
    u8 pad_2B8[0xEA];
    u8 locked;
    u8 pad_3A3[0x19D];
    s16 room;
    s8 answer;
    s16 unk_544;
    u16 mask;
    u16 unk_548;
    s16 unk_54A;
    s16 unk_54C;
    s16 unk_54E;
    f32 unk_550;
    s16 unk_554;
    f32 zoom;
    f32 unk_55C;
    f32 unk_560;
    s16 x;
    s16 y;
    s16 unk_568;
    s16 fade;
    s16 unk_56C;
    Rect *rects[4];
    f32 scales[4];
    s16 arrow;
} Obj;

typedef struct {
    s32 m[16];
} Mtx44;

void func_020be934(Mtx44 *);
void func_020be960(Mtx44 *, s32, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020c0cc4(Mtx44 *);
extern u8 data_02101a58[];

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}

void func_020285a8(void *);
void func_02086568(void *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, u16, s16, s16);
void func_0208619c(void *, s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, u16, u8);
void func_02085af4(void *, s32, s32, s32, s16, s32, u16, u8);
s32 func_02009884(void *, Rect *);
void func_ov038_02201628(Obj *);
void func_ov038_02201abc(Obj *);
extern u8 data_02100d3a[];
extern s16 data_ov038_02203cc0[];
extern s16 data_ov038_02203ccc[];

static inline s32 Inside(Rect *r, s32 x, s32 y) {
    if (x < r->x0) {
        return 0;
    }
    if (x > r->x1) {
        return 0;
    }
    if (y < r->y0) {
        return 0;
    }
    if (y > r->y1) {
        return 0;
    }
    return 1;
}

void func_ov038_02202380(Obj *self) {
    s16 alpha;
    s16 i;
    s32 u;
    Mtx44 trans;
    Mtx44 scale;
    Mtx44 mtx;
    Mtx44 view;
    Mtx44 rot;
    Mtx44 world;
    s16 right;
    s16 bottom;
    s16 left;
    s16 top;

    if (self->unk_548 == 0 || self->unk_54C == 0) {
        func_020285a8(self->ctx);
    }
    func_ov038_02201628(self);
    func_ov038_02201abc(self);
    for (i = 0, u = 0; i < 4; u += 0x20, i++) {
        s16 cell;

        if (self->locked == 0 && ((func_02009884(data_02100d3a, self->rects[i]) != 0 &&
                                   Inside(self->rects[i], self->unk_2B4, self->unk_2B6) != 0) ||
                                  self->arrow == data_ov038_02203ccc[i])) {
            alpha = data_ov038_02203cc0[1];
            cell  = 0xE;
            if (self->scales[i] < 0.5f) {
                self->scales[i] += 0.05f;
            }
        } else {
            alpha = data_ov038_02203cc0[0];
            cell  = 0xD;
            if (self->scales[i] > 0.0f) {
                self->scales[i] -= 0.05f;
                if (self->scales[i] < 0.0f) {
                    self->scales[i] = 0.0f;
                }
            }
        }
        if (self->scales[i] == 0.0f) {
            func_02086568(data_02101a58, 6, cell, self->rects[i]->x0, self->rects[i]->y0, 0x20, 0x20, u, 0, 0x20, 0x20, 0xCCD,
                          alpha, i + 0x28, 0x7FFF, 0, -1);
        } else {
            s16 x;
            s16 y;
            s32 tx;
            s32 ty;
            s32 size;

            PushMtx();
            func_020be934(&trans);
            func_020be934(&mtx);
            y  = self->rects[i]->y0;
            x  = self->rects[i]->x0;
            tx = (s32) ((((f32) (x + 0x10) - 96.0f) / 96.0f) > 0.0f ? 0.5f + 4096.0f * (((f32) (x + 0x10) - 96.0f) / 96.0f)
                                                                    : 4096.0f * (((f32) (x + 0x10) - 96.0f) / 96.0f) - 0.5f);
            ty = (s32) ((((f32) (y + 0x10) - 128.0f) / 128.0f) > 0.0f
                            ? 0.5f + 4096.0f * (((f32) (y + 0x10) - 128.0f) / 128.0f)
                            : 4096.0f * (((f32) (y + 0x10) - 128.0f) / 128.0f) - 0.5f);
            func_020be934(&trans);
            func_020bee3c(&trans, &trans, -ty, -tx, 0);
            func_020be9ec(&mtx, &trans, &mtx);
            size = (s32) ((1.0f + self->scales[i]) > 0.0f ? 0.5f + 4096.0f * (1.0f + self->scales[i])
                                                          : 4096.0f * (1.0f + self->scales[i]) - 0.5f);
            func_020be960(&scale, size, size, 0x1000);
            func_020be9ec(&mtx, &scale, &mtx);
            func_020be934(&trans);
            func_020bee3c(&trans, &trans, ty, tx, 0);
            func_020be9ec(&mtx, &trans, &mtx);
            func_020c0cc4(&mtx);
            func_02086568(data_02101a58, 6, cell, x, y, 0x20, 0x20, u, 0, 0x20, 0x20, 0xCCD, alpha, i + 0x28, 0x7FFF, 0, -1);
            PopMtx(1);
        }
    }
    func_020be934(&view);
    func_020be934(&rot);
    func_020be934(&world);
    func_020be934(&view);
    func_020bee3c(&view, &view, (s32) (self->unk_55C > 0.0f ? 0.5f + 4096.0f * self->unk_55C : 4096.0f * self->unk_55C - 0.5f),
                  (s32) (self->unk_560 > 0.0f ? 0.5f + 4096.0f * self->unk_560 : 4096.0f * self->unk_560 - 0.5f), 0);
    func_020be9ec(&world, &view, &world);
    PushMtx();
    func_020c0cc4(&world);
    right  = self->zoom > 0.0f ? (s16) (s32) (0.5f + 4096.0f * self->zoom) : (s16) (s32) (4096.0f * self->zoom - 0.5f);
    bottom = (1.3333 * self->zoom) > 0.0 ? (s16) (s32) (0.5 + 4096.0 * (1.3333 * self->zoom))
                                         : (s16) (s32) (4096.0 * (1.3333 * self->zoom) - 0.5);
    left   = self->zoom > 0.0f ? (s16) (s32) (0.5f + 4096.0f * self->zoom) : (s16) (s32) (4096.0f * self->zoom - 0.5f);
    top    = (1.3333 * self->zoom) > 0.0 ? (s16) (s32) (0.5 + 4096.0 * (1.3333 * self->zoom))
                                         : (s16) (s32) (4096.0 * (1.3333 * self->zoom) - 0.5);
    func_0208619c(data_02101a58, 6, 0xF, -top, -left, bottom, right, 0x2000, 0x1F, 0x14, 0, 0x7FFF, 0);
    right  = self->zoom > 0.0f ? (s16) (s32) (0.5f + 4096.0f * self->zoom) : (s16) (s32) (4096.0f * self->zoom - 0.5f);
    bottom = (1.3333 * self->zoom) > 0.0 ? (s16) (s32) (0.5 + 4096.0 * (1.3333 * self->zoom))
                                         : (s16) (s32) (4096.0 * (1.3333 * self->zoom) - 0.5);
    left   = self->zoom > 0.0f ? (s16) (s32) (0.5f + 4096.0f * self->zoom) : (s16) (s32) (4096.0f * self->zoom - 0.5f);
    top    = (1.3333 * self->zoom) > 0.0 ? (s16) (s32) (0.5 + 4096.0 * (1.3333 * self->zoom))
                                         : (s16) (s32) (4096.0 * (1.3333 * self->zoom) - 0.5);
    func_0208619c(data_02101a58, 6, 0xF, 0x20 - top, 0x20 - left, bottom + 0x20, right + 0x20, 0x1E66, 0x10, 0x15, 0, 0x7FFF,
                  0);
    PopMtx(1);
    if (self->fade > 0) {
        func_02085af4(data_02101a58, 1, 1, 0xCCD, self->fade, 0x1E, 0x7FFF, 0);
    }
}
