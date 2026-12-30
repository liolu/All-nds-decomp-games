#include "m2c.h"

struct Rect {
    s32 top;
    s32 left;
    s32 bottom;
    s32 right;

    Rect &operator=(const Rect &other) {
        top    = other.top;
        left   = other.left;
        right  = other.right;
        bottom = other.bottom;
        return *this;
    }
    s32 Contains(s16 x, s16 y) const {
        if (left > x) {
            return 0;
        }
        if (x > right) {
            return 0;
        }
        if (y < top) {
            return 0;
        }
        if (y > bottom) {
            return 0;
        }
        return 1;
    }
};

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    u16 state;
    u8 unk_2AE[0x43C - 0x2AE];
    s16 closing;
    s16 step;
    s16 timer;
    u8 unk_442[2];
    s32 count;
    u8 unk_448[0x164C - 0x448];
    s16 dx;
    s16 dy;
    s16 x;
    s16 y;
    s16 down;
    u8 held;
    u8 dragging;
    u8 unk_1658[4];
    f32 unk_165C;
    f32 angle;
    u8 unk_1664[0x179C - 0x1664];
    Rect handle;
    s32 unk_17AC;
    s16 unk_17B0;
    s16 unk_17B2;
    s16 unk_17B4;
} Obj;

extern "C" {
extern const Rect data_ov026_021ff0c0;
extern const Rect data_ov026_021ff0e0;
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern u8 data_0210bc88[];
s32 func_020097c4(void *);
s32 func_02009844(void *, const Rect *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0200a048(void *, s32, s32);
void func_0200a30c(void *, s32, s32, s32);
void func_0200a40c(void *, s32, s32, s32, s32);
void func_020265b8(void *, s32);
void func_02026c78(void *, s32);
void func_02026d00(void *, s32);
void func_02026f48(void *, s16);
void func_02065278(Obj *);
s32 func_020819a0(void *, s32);
s32 func_020b8508(s32, s32);
Rect func_ov026_021fe0ec(const Rect &, f32);
Rect func_ov026_021fe160(const Rect &, const Rect &);
void func_ov026_021fe990(Obj *);

s32 func_ov026_021fdcec(Obj *self) {
    s16 x;
    s16 y;
    s32 ret = 0;

    switch (self->step) {
        case 0:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->dragging = 0;
                self->step++;
            }
            break;
        case 1: {
            const Rect &offset = func_ov026_021fe0ec(data_ov026_021ff0e0, self->angle / -33.0f);

            self->handle = func_ov026_021fe160(data_ov026_021ff0c0, offset);
            if (func_02009844(data_020fdd5a, &self->handle) != 0) {
                self->dragging = 1;
            }
            if (self->dragging != 0 && func_020097c4(data_020fdd5a) != 0) {
                x = func_02009908(data_020fdd5a);
                y = func_02009948(data_020fdd5a);
                if (self->handle.Contains(x, y) != 0) {
                    func_02026f48(self->unk_00C, 1);
                    if (self->dx < 0) {
                        self->angle -= 0.2f;
                        if (func_020b8508(0x2E, 0) == 0) {
                            func_0200a048(data_020fe160, 0, 0x2E);
                        }
                    }
                    if (self->dx > 0) {
                        self->angle += 0.2f;
                        if (func_020b8508(0x2E, 0) == 0) {
                            func_0200a048(data_020fe160, 0, 0x2E);
                        }
                    }
                    if (self->angle >= 0.0f) {
                        self->angle = 0.0f;
                    }
                    if (self->angle <= -33.0f) {
                        self->angle = -33.0f;
                        self->step++;
                        self->timer = 0x5A;
                        func_0200a30c(data_020fe160, 0, 0xA, 0x2E);
                    }
                    if (self->dx == 0) {
                        func_0200a40c(data_020fe160, 0, 0, 5, 0x2E);
                    } else {
                        func_0200a40c(data_020fe160, 0, 0x7F, 5, 0x2E);
                    }
                } else {
                    func_0200a30c(data_020fe160, 0, 0xA, 0x2E);
                    self->dragging = 0;
                }
            } else {
                func_0200a30c(data_020fe160, 0, 0xA, 0x2E);
            }
            break;
        }
        case 2:
            func_02026f48(self->unk_00C, 0);
            func_02026c78(self->unk_00C, 0x3C);
            func_020265b8(self->unk_00C, -1);
            self->step++;
            break;
        case 3:
            self->count++;
            if (self->count > 0) {
                self->count = 0;
                func_02065278(self);
                self->step++;
            }
            break;
        case 4:
            self->count++;
            if (self->count > 0x78) {
                self->timer--;
                if (self->timer <= 0) {
                    func_02026d00(self->unk_00C, 0x3C);
                    self->step++;
                    self->count = 0;
                }
            }
            break;
        case 5:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                ret = 1;
            }
            break;
    }
    func_ov026_021fe990(self);
    return ret;
}
}
