#include "m2c.h"

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    u8 pad_000[0x320];
    s32 scroll;
    s32 unk_324;
    u8 bar[8];
    f32 rate;
    u8 dragging;
    u8 pad_335[0x2CF];
    s16 startX;
    f32 startRate;
} Obj;

s32 func_020097c8();
s32 func_02009834();
s32 func_020098f8();
s32 func_0202ddb4();
void func_0209d454();
extern u8 data_020fdc9a[];

static inline f32 Ratio(s32 a, s32 b) {
    return (f32) a / (f32) b;
}

static inline void SetRate(Obj *self, f32 scroll, f32 rate) {
    self->scroll = -192.0 * scroll;
    self->rate   = rate;
    func_0209d454(self->bar);
}

void func_0207c1e8(Obj *self) {
    s32 range = 0x40;

    if (self->dragging != 0) {
        Rect area;

        area.left   = 0xD7;
        area.top    = 0;
        area.right  = 0xFF;
        area.bottom = 0xC0;
        if (func_020097c8(data_020fdc9a, &area) != 0) {
            s32 diff = func_020098f8(data_020fdc9a) - self->startX;
            f32 rate;

            if (func_0202ddb4(diff) <= 0) {
                return;
            }
            rate = self->startRate + Ratio(diff, range);
            if (rate < 0.0f) {
                rate = 0.0f;
            }
            if (rate > 1.0f) {
                rate = 1.0f;
            }
            SetRate(self, rate, rate);
        } else {
            self->dragging = 0;
        }
    } else {
        f32 old = self->scroll / -192.0f;
        Rect area;
        f32 rate;

        area.left   = 0xDD;
        area.top    = 0x48;
        area.right  = 0xFF;
        area.bottom = 0x9C;
        if (func_02009834(data_020fdc9a, &area) == 0) {
            return;
        }
        self->dragging  = 1;
        self->startX    = func_020098f8(data_020fdc9a);
        self->startRate = old;
        rate            = Ratio(func_020098f8(data_020fdc9a) - 0x50, range);
        if (rate < 0.0f) {
            rate = 0.0f;
        }
        if (rate > 1.0f) {
            rate = 1.0f;
        }
        SetRate(self, rate, rate);
        self->startRate = rate;
    }
}
