#include "m2c.h"

struct Vec3f;
struct Vec3;
struct Curve;

extern "C" {
s32 func_0209ad38(Vec3f *);
void func_0209ad3c(Vec3f *, const Vec3f *);
s32 func_0209ae38(Vec3f *);
void func_0209ae3c(Vec3f *, f32, f32, f32);
void func_0209af50(Vec3f *, const Vec3f *);
}

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;

    Vec3f() {
        func_0209ad38(this);
    }
    Vec3f(const Vec3f &other) {
        func_0209ad3c(this, &other);
    }
    ~Vec3f() {
        func_0209ae38(this);
    }
    void operator=(const Vec3f &other) {
        func_0209af50(this, &other);
    }
};

struct Key {
    f32 value[3];
    f32 time;
};

struct Curve;

extern "C" {
s32 func_020097d8(void *, void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
s32 func_02027530(void *, s32);
s32 func_0202786c(void *, s32);
f32 func_020268a8(void *, f32, f32, f32);
s32 func_0200a0f4(void *, s32, s32);
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_ov034_02205f68[];
extern u8 data_ov034_02205f78[];
struct Config {
    s32 unk_00[15];
};
void func_0200b098(void *, Config);
extern u8 data_02100d0c[];
extern Config data_ov034_02208d80;
Vec3f func_0209af6c(const Vec3f *, const Vec3f *);
Vec3f func_0209afb4(const Vec3f *, const Vec3f *);
Vec3f func_0209affc(const Vec3f *, f32);
void *func_020ddab0(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020ddd04(void *, s32, s32, void (*)(void *));
void func_0209b0b0(const Vec3f *, struct Vec3 *);
s32 func_0208aa68(void *, struct Vec3 *);
void func_0208aaa0(void *, struct Vec3 *);
void func_ov034_022000f0(void *);
void func_ov034_0220229c(void *);
s32 func_ov034_022022b0(Curve *, Vec3f, f32);
}

struct Vec3 {
    s32 x, y, z;
};

struct Curve {
    Key *keys;
    s32 capacity;
    s32 count;

    Curve() {
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Clear() {
        func_020ddd04(keys, 0x10, 8, func_ov034_022000f0);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020ddab0(n, 0x10, 8, func_ov034_0220229c, func_ov034_022000f0);
        capacity = n;
    }
    int Find(f32 time) const {
        s32 hi;
        s32 lo;
        s32 n;
        s32 mid;

        n = count;
        if (n <= 0) {
            return 0;
        }
        hi = n - 1;
        lo = 0;
        if (time >= keys[hi].time) {
            return n;
        }
        while (lo + 1 < hi) {
            mid = (lo + hi) >> 1;

            if (time < keys[mid].time) {
                hi = mid;
            } else {
                lo = mid;
            }
        }
        return lo;
    }
    void Sample(f32 time, Vec3f *out) const {
        if (keys != 0 && count > 0) {
            s32 last  = count - 1;
            f32 first = keys[0].time;
            f32 end   = keys[last].time;

            if (time <= first) {
                *out = *(Vec3f *) &keys[0];
            } else if (time >= end) {
                *out = *(Vec3f *) &keys[last];
            } else {
                Vec3f a;
                Vec3f b;
                int i    = Find(time);
                int next = i + 1;
                f32 t0   = keys[i].time;
                f32 t1   = keys[next].time;
                f32 rate = (time - t0) / (t1 - t0);

                a       = *(Vec3f *) &keys[i];
                b       = *(Vec3f *) &keys[next];
                Vec3f d = func_0209afb4(&b, &a);
                Vec3f m = func_0209affc(&d, rate);
                Vec3f r = func_0209af6c(&m, &a);
                *out    = r;
            }
        }
    }
};

struct Obj {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 step;
    s16 unk_2AA;
    s16 state;
    s16 pad_2AE;
    s16 unk_2AC;
    s16 unk_2AE;
    s16 unk_2B0;
    s16 timer;
    s32 unk_2B4;
    Vec3 eye;
    Vec3 target;
    u8 pad_2D0[0x2E];
    s16 unk_2FE;
    u8 pad_300[0x7E8 - 0x302];
    Vec3 middle;
    u8 pad_7F4[0xB24 - 0x7F4];
    Vec3 center;
    u8 pad_B30[0xB40 - 0xB30];
    f32 zoom;
    u8 pad_B44[0xBBC - 0xB44];
    s32 unk_BBC;
    u8 unk_BC0;
    u8 pad_BC1[0xBE4 - 0xBC1];
    f32 angle;
    f32 speed;
    s32 unk_BEC;
    Curve eyeCurve;
    Curve targetCurve;
    f32 time;
    u8 pad_C0C[0xEE8 - 0xC0C];
    u8 camera[4];
};

extern "C" s32 func_ov034_02202b1c(Obj *self) {
    f32 x;
    f32 y;
    s16 tx = func_020099b4(data_02100d3a);
    s16 ty = func_020099f4(data_02100d3a);

    x = func_02026840(self->unk_00C, tx);
    y = func_02026864(self->unk_00C, ty);
    switch (self->state) {
        case 0:
            self->state = 1;
            self->timer = 0;
            break;
        case 1:
            self->timer++;
            if (self->timer > 60) {
                self->state = 2;
            }
            break;
        case 2: {
            Vec3f value;

            self->eyeCurve.Reserve(6);
            func_0209ae3c(&value, (f32) self->eye.x / 4096.0f, (f32) self->eye.y / 4096.0f, (f32) self->eye.z / 4096.0f);
            func_ov034_022022b0(&self->eyeCurve, value, 0.0f);
            func_0209ae3c(&value, 0.27f, -1.22f, 2.7f);
            func_ov034_022022b0(&self->targetCurve, value, 28.0f);
            func_0209ae3c(&value, 0.27f, -1.2f, 2.7f);
            func_ov034_022022b0(&self->targetCurve, value, 30.0f);
            func_0209ae3c(&value, 0.27f, -1.22f, 2.7f);
            func_ov034_022022b0(&self->targetCurve, value, 32.0f);
            func_0209ae3c(&value, 0.27f, -1.22f, 2.7f);
            func_ov034_022022b0(&self->targetCurve, value, 50.0f);
            func_0209ae3c(&value, 0.0f, -1.660645f, 2.7f);
            func_ov034_022022b0(&self->eyeCurve, value, 80.0f);
        }
            {
                Vec3f value;

                self->targetCurve.Reserve(6);
                func_0209ae3c(&value, (f32) self->target.x / 4096.0f, (f32) self->target.y / 4096.0f,
                              (f32) self->target.z / 4096.0f);
                func_ov034_022022b0(&self->targetCurve, value, 0.0f);
                func_0209ae3c(&value, 0.27f, -1.22f, 0.0f);
                func_ov034_022022b0(&self->targetCurve, value, 28.0f);
                func_0209ae3c(&value, 0.27f, -1.2f, 0.0f);
                func_ov034_022022b0(&self->targetCurve, value, 30.0f);
                func_0209ae3c(&value, 0.27f, -1.22f, 0.0f);
                func_ov034_022022b0(&self->targetCurve, value, 32.0f);
                func_0209ae3c(&value, 0.27f, -1.22f, 0.0f);
                func_ov034_022022b0(&self->targetCurve, value, 50.0f);
                func_0209ae3c(&value, 0.0f, -1.660645f, 0.0f);
                func_ov034_022022b0(&self->targetCurve, value, 80.0f);
            }
            self->time  = 0.0f;
            self->state = 3;
            break;
        case 3: {
            Vec3f value;

            self->eyeCurve.Sample(self->time, &value);
            func_0209b0b0(&value, &self->eye);
            func_0208aa68(self->camera, &self->eye);
            self->targetCurve.Sample(self->time, &value);
            func_0209b0b0(&value, &self->target);
            func_0208aaa0(self->camera, &self->target);
            self->time += 1.0f;
            if (self->time > 80.0f) {
                self->time  = 0.0f;
                self->state = 10;
                self->targetCurve.Clear();
                func_0200a0f4(data_02101140, 3, 0x34);
                func_0200b098(data_02100d0c, data_ov034_02208d80);
            }
            break;
        }
        case 10:
            self->speed = func_020268a8(self->unk_00C, 0.001f + self->speed, 0.0f, 0.02f);
            self->angle += self->speed;
            if (self->angle > 0.3f) {
                self->state = 11;
            }
            break;
        case 11:
            self->speed = func_020268a8(self->unk_00C, self->speed - 0.002f, 0.0f, 0.02f);
            self->angle += self->speed;
            if (self->speed == 0.0f) {
                self->state    = 12;
                self->timer    = 0;
                self->middle.x = (s32) ((f32) self->center.x + 0.5f * (f32) (self->eye.x - self->center.x));
                self->middle.y = (s32) ((f32) self->center.y + 0.5f * (f32) (self->eye.y - self->center.y));
                self->middle.z = (s32) ((f32) self->center.z + 0.5f * (f32) (self->eye.z - self->center.z));
            }
            break;
        case 12:
            self->timer++;
            if (self->timer < 60) {
                self->center.x += 0.1f * (f32) (self->middle.x - self->center.x);
                self->center.y += 0.1f * (f32) (self->middle.y - self->center.y);
                self->center.z += 0.1f * (f32) (self->middle.z - self->center.z);
                if (self->unk_2FE == 0 || self->unk_2FE == 4) {
                    self->zoom += 0.1f * (2.0f - self->zoom);
                } else {
                    self->zoom += 0.1f * (1.5f - self->zoom);
                }
            }
            if (self->timer > 120) {
                self->state = 13;
                self->timer = 0;
            }
            break;
        case 13:
            func_02027530(self->unk_00C, -1);
            self->step  = 6;
            self->state = 0;
            break;
    }
    return 0;
}
