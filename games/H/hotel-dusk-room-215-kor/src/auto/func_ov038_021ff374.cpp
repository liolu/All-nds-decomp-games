#include "m2c.h"

struct Rect {
    s32 y0;
    s32 x0;
    s32 y1;
    s32 x1;

    Rect() {}
    ~Rect() {}
    Rect(s32 top, s32 left, s32 bottom, s32 right) {
        y0 = top;
        x0 = left;
        y1 = bottom;
        x1 = right;
    }
};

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
    s16 y;
    s16 x;
} Point;

typedef struct {
    s16 unk_00[5];
    Point points[5];
} Table;

extern "C" {
s32 func_02009514(void *, s32);
s32 func_020097c8(void *, Rect *);
s32 func_0200982c(void *);
s32 func_02009834(void *, Rect *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_02009f04(void *, s32);
s32 func_02027908(void *);
void func_0209bb68(const char *, ...);
s32 func_ov038_021feee8(Obj *);
extern u8 data_020fdc80[];
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern const Table data_ov038_02200ebc;
extern s8 data_ov038_02200edc[];
extern const char data_ov038_0220149c[];
extern const char data_ov038_022014cc[];
}

static inline s32 Inside(const Rect &r, s32 x, s32 y) {
    if (x < r.x0) {
        return 0;
    }
    if (x > r.x1) {
        return 0;
    }
    if (y < r.y0) {
        return 0;
    }
    if (y > r.y1) {
        return 0;
    }
    return 1;
}

extern "C" s32 func_ov038_021ff374(Obj *self) {
    bool hit;
    s16 i;

    if (self->unk_548 != 0 || self->locked != 0) {
        self->arrow = -1;
    } else if (func_02009514(data_020fdc80, 3) != 0) {
        self->unk_55C += 0.03f;
        self->arrow = 3;
    } else if (func_02009514(data_020fdc80, 2) != 0) {
        self->unk_55C -= 0.03f;
        self->arrow = 2;
    } else if (func_02009514(data_020fdc80, 0) != 0) {
        self->unk_560 += 0.03f;
        self->arrow = 0;
    } else if (func_02009514(data_020fdc80, 1) != 0) {
        self->unk_560 -= 0.03f;
        self->arrow = 1;
    } else {
        self->arrow = -1;
    }
    hit = false;
    if (self->unk_548 == 0) {
        if (self->locked == 0) {
            for (i = 0; i < 4; i++) {
                if (func_02009834(data_020fdc9a, self->rects[i]) != 0) {
                    self->unk_2B4 = func_020098f8(data_020fdc9a);
                    self->unk_2B6 = func_02009938(data_020fdc9a);
                    hit           = true;
                    break;
                }
                if (func_020097c8(data_020fdc9a, self->rects[i]) != 0 &&
                    Inside(*self->rects[i], self->unk_2B4, self->unk_2B6) != 0) {
                    switch (i) {
                        case 0:
                            self->unk_55C += 0.03f;
                            break;
                        case 1:
                            self->unk_55C -= 0.03f;
                            break;
                        case 2:
                            self->unk_560 += 0.03f;
                            break;
                        case 3:
                            self->unk_560 -= 0.03f;
                            break;
                    }
                    break;
                }
            }
        }
    } else {
        func_ov038_021feee8(self);
    }
    if (!hit && func_0200982c(data_020fdc9a) != 0) {
        s32 top  = data_ov038_02200ebc.points[self->room].y;
        s32 left = data_ov038_02200ebc.points[self->room].x - 0x20;
        Rect rect(top, left, top + 0x10, left + 0x10);
        s16 x;
        s16 y;

        x = (s32) (96.0f + 96.0f * ((0.0f - self->unk_560) + (f32) (func_020098f8(data_020fdc9a) - 0x60) / 96.0f) / 3.0f);
        y = 0x100 - (s32) (128.0f + 128.0f * (self->unk_55C + (f32) (0x80 - func_02009938(data_020fdc9a)) / 128.0f) / 3.0f);
        func_0209bb68(data_ov038_0220149c, (f64) self->unk_55C, (f64) self->unk_560, x, y);
        if (self->answer != data_ov038_02200edc[self->room] && Inside(rect, x, y) != 0) {
            func_02009f04(data_020fe0a0, 0);
            self->x       = func_020098f8(data_020fdc9a);
            self->y       = func_02009938(data_020fdc9a);
            self->answer  = data_ov038_02200edc[self->room];
            self->unk_548 = 1 << self->room;
            self->unk_568 = 0;
            self->locked  = 1;
            func_0209bb68(data_ov038_022014cc);
        }
    }
    if (self->unk_560 > 3.0f) {
        self->unk_560 = 3.0f;
    }
    if (self->unk_55C > 2.0f) {
        self->unk_55C = 2.0f;
    }
    if (self->unk_560 < -3.0f) {
        self->unk_560 = -3.0f;
    }
    if (self->unk_55C < -2.0f) {
        self->unk_55C = -2.0f;
    }
    if (func_02027908(self->ctx) == 0 || self->unk_544 == 1) {
        if (self->state == 5) {
            return 0;
        }
        return 1;
    }
    return 0;
}
