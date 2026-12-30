#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Random;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x29C];
    s16 state;
    u8 unk_2AA[0x438 - 0x2AA];
    s16 unk_438;
    s16 step;
    s16 timer;
    u8 cursor;
    u8 unk_43F;
    s16 cursorX;
    s16 cursorY;
    u8 held;
    u8 unk_445[0x47C - 0x445];
    f32 unk_47C;
    u8 unk_480[0x4A4 - 0x480];
    f32 unk_4A4;
    u8 unk_4A8[8];
    f32 dist;
    u8 unk_4B4[4];
    f32 unk_4B8;
    f32 unk_4BC;
    u8 unk_4C0[4];
    f32 unk_4C4;
    u8 unk_4C8[8];
    s16 dx;
    s16 dy;
    s16 x;
    s16 y;
    s16 down;
    u8 unk_4DA[6];
    f32 speed;
    s16 count;
    Random random;
    Vec3 pts[400];
    u8 flags[0x19C];
    Vec3 end;
    s16 unk_195C;
    s16 last;
} Obj;

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Panel;

extern Panel data_ov025_021fff80;
extern u8 data_ov025_021fffb4[];
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern u8 data_0210bc88[];
s32 func_020097c4(void *);
s32 func_02009844(void *, void *);
s32 func_02009948(void *);
void func_0200a048(void *, s32, s32);
void func_020265b8(void *, s32);
void func_02026c78(void *, s32);
void func_02026d00(void *, s32);
void func_02026f48(void *, s16);
void func_02027e2c(void *);
void func_02064fcc(Obj *, s32, s32);
void func_02065278(Obj *);
s32 func_020819a0(void *, s32);
void func_02099938(Vec3 *, f32, f32, f32);
s32 func_020b8508(s32, s32);
f64 func_020d5d40(f64);
void func_ov025_021fe7a8(Obj *);
s32 func_ov025_021feff8(Obj *, Vec3 *, Vec3 *, s16, s16);
void func_ov025_021ff150(Obj *);
s16 func_ov025_021ff2ac(Obj *);
void func_ov025_021ff2f8(Obj *, s16, s16);

static inline u16 Random_Get(Random *random, u16 max) {
    random->seed = random->mul * random->seed + random->add;
    return (u16) (((random->seed >> 16) * max) >> 16);
}

s32 func_ov025_021fd79c(Obj *self) {
    s32 ret = 0;
    s16 y;
    s16 power;
    s16 n;
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    if (self->unk_438 != 0) {
        return ret;
    }
    switch (self->step) {
        case 0:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->step++;
            }
            break;
        case 1:
            if (self->dist > 25.0f) {
                self->dist -= 0.1f;
            } else {
                self->dist    = 25.0f;
                self->cursor  = 1;
                self->cursorX = 0xA3;
                self->cursorY = 0x6C;
                self->step++;
            }
            break;
        case 2:
            if (func_02009844(data_020fdd5a, data_ov025_021fffb4) != 0) {
                self->cursor = 0;
                func_02027e2c(self->unk_00C);
                self->held = 1;
                self->step++;
            }
            break;
        case 3:
            if (func_020097c4(data_020fdd5a) != 0) {
                self->dist += (f32) self->dx / 10.0f;
                data_ov025_021fff80.unk_38 = 0x64 - (s32) (5.0f * (25.0f - self->dist));
                if (data_ov025_021fff80.unk_38 > 0x64) {
                    data_ov025_021fff80.unk_38 = 0x64;
                }
            } else {
                self->held = 0;
                self->step = 2;
            }
            if (self->dist > 25.0f) {
                self->dist = 25.0f;
            }
            if (self->dist < 22.0f) {
                self->dist  = 22.0f;
                self->timer = 0x32;
                self->held  = 0;
                self->step++;
            }
            break;
        case 4:
            self->timer--;
            if (self->timer > 0) {
                self->dist -= 0.32f;
            } else {
                self->dist = 6.0f;
                self->step++;
                self->cursor  = 1;
                self->cursorX = 0x6C;
                self->cursorY = 0x70;
            }
            break;
        case 5:
            if (func_020097c4(data_020fdd5a) != 0) {
                self->cursor = 0;
                y            = func_02009948(data_020fdd5a);
                if (self->down != 0 && ((self->y <= 0x78 && y >= 0x78) || (self->y >= 0x78 && y <= 0x78))) {
                    self->speed += 2.0f * (f32) self->dy;
                    if (func_020b8508(0x2B, 1) == 0) {
                        power = self->dy * self->dy;
                        if (power > 0x19) {
                            func_0200a048(data_020fe160, 1, 0x2B);
                        } else if (power > 0) {
                            func_0200a048(data_020fe160, 0, 0x2B);
                        }
                        self->count++;
                        func_02026f48(self->unk_00C, 1);
                    }
                }
            }
            self->unk_4A4 += self->speed;
            if (self->speed > 1.0f) {
                a = (f32) (0.06 * (f64) (f32) Random_Get(&self->random, 2));
                b = (f32) (0.06 * (f64) (f32) Random_Get(&self->random, 2));
                self->unk_47C += a;
                self->unk_47C -= b;
                c = a;
                c *= 0.6f;
                d = b;
                d *= 0.6f;
                self->end.z += c;
                self->end.z -= d;
                self->speed -= 1.0f;
            }
            if (self->speed < -1.0f) {
                a = (f32) (0.06 * (f64) (f32) Random_Get(&self->random, 2));
                b = (f32) (0.06 * (f64) (f32) Random_Get(&self->random, 2));
                self->unk_47C += a;
                self->unk_47C -= b;
                c = a;
                c *= 0.6f;
                d = b;
                d *= 0.6f;
                self->end.z += c;
                self->end.z -= d;
                self->speed += 1.0f;
            }
            if ((f32) func_020d5d40((f64) self->speed) <= 1.0f) {
                self->unk_47C = 0.39f;
                func_02099938(&self->pts[0], 0.39f, 0.0f, 0.58f);
                func_02099938(&self->end, 0.39f, 0.0f, -0.27f);
                self->speed = 0.0f;
            }
            if (self->state == 0) {
                if (self->speed > 6.0f) {
                    self->last -= 2;
                }
                if (self->speed < -6.0f) {
                    self->last += 2;
                }
                if (self->last >= 0x18E) {
                    self->last  = 0x18E;
                    self->speed = 0.0f;
                }
                if (self->last < 2) {
                    self->last  = 3;
                    self->speed = 0.0f;
                    self->step++;
                    func_02026c78(self->unk_00C, 0x3C);
                    func_020265b8(self->unk_00C, -1);
                    self->timer = 0;
                }
            } else if (self->count > 5) {
                self->speed = 0.0f;
                self->step  = 100;
                func_02064fcc(self, 1, 0x1D);
                func_0200a048(data_020fe160, 0, 6);
                func_020265b8(self->unk_00C, -1);
                self->timer = 0x78;
            }
            break;
        case 6:
            self->timer--;
            if (self->timer < 0) {
                func_02065278(self);
                func_02026f48(self->unk_00C, 0);
                self->step++;
            }
            break;
        case 7:
            self->dist += 0.1f;
            if (self->dist < 16.0f) {
                break;
            }
            self->dist  = 16.0f;
            self->timer = 0x78;
            self->step  = 9;
            break;
        case 8:
            break;
        case 9:
            self->timer--;
            if (self->timer > 0) {
                self->dist += 0.2f;
            } else {
                self->dist  = 50.0f;
                self->timer = 0x3C;
                self->step++;
            }
            break;
        case 10:
            self->timer--;
            if (self->timer > 0) {
                self->unk_4BC -= 0.6666667f;
                self->unk_4B8 -= 0.06666667f;
                self->unk_4C4 += 0.06666667f;
            } else {
                self->unk_4BC = -90.0f;
                self->unk_4B8 = 0.0f;
                self->unk_4C4 = 0.0f;
                self->timer   = 0x78;
                self->step++;
            }
            break;
        case 11:
            self->timer--;
            if (self->timer < 0) {
                func_02026d00(self->unk_00C, 0x3C);
                self->step++;
            }
            break;
        case 12:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->step = 0;
                ret        = 1;
            }
            break;
        case 100:
            self->timer--;
            if (self->timer <= 0) {
                func_02026f48(self->unk_00C, 0);
                self->step = 11;
            }
            break;
    }
    if (self->state == 0) {
        func_ov025_021ff150(self);
        n = func_ov025_021ff2ac(self);
        func_ov025_021ff2f8(self, 1, n);
        if (self->speed < 0.0f) {
            func_ov025_021feff8(self, &self->pts[n], &self->end, n, self->last);
        } else {
            func_ov025_021feff8(self, &self->pts[n - 1], &self->end, n - 1, self->last);
        }
    }
    func_ov025_021fe7a8(self);
    return ret;
}
