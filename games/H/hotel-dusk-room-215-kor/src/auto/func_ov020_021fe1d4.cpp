#include "m2c.h"

struct Vec3f;
struct Vec3;
struct Curve;

extern "C" {
void func_0209ac9c(Vec3f *);
void func_0209aca0(Vec3f *, const Vec3f *);
void func_0209ad9c(Vec3f *);
void func_0209ada0(Vec3f *, f32, f32, f32);
void func_0209aeb4(Vec3f *, const Vec3f *);
}

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;

    Vec3f() {
        func_0209ac9c(this);
    }
    Vec3f(const Vec3f &other) {
        func_0209aca0(this, &other);
    }
    ~Vec3f() {
        func_0209ad9c(this);
    }
    void operator=(const Vec3f &other) {
        func_0209aeb4(this, &other);
    }
};

struct Key {
    f32 value[3];
    f32 time;
};

struct Curve;

extern "C" {
Vec3f func_0209aed0(const Vec3f *, const Vec3f *);
Vec3f func_0209af18(const Vec3f *, const Vec3f *);
Vec3f func_0209af60(const Vec3f *, f32);
void *func_020dbd5c(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020dbfb0(void *, s32, s32, void (*)(void *));
void func_0209b014(const Vec3f *, struct Vec3 *);
s32 func_02089f74(void *, struct Vec3 *);
s32 func_02009834(void *, void *);
void func_020287c4(void *);
extern u8 data_020fdc9a[];
extern u8 data_ov020_02202a5c[];
void func_02025b28(void *);
void func_02025b14(void *);
s32 func_02025b3c(Curve *, Vec3f, f32);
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
        func_020dbfb0(keys, 0x10, 8, func_02025b28);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020dbd5c(n, 0x10, 8, func_02025b14, func_02025b28);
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
                Vec3f d = func_0209af18(&b, &a);
                Vec3f m = func_0209af60(&d, rate);
                Vec3f r = func_0209aed0(&m, &a);
                *out    = r;
            }
        }
    }
};

struct Obj {
    u8 pad_000[0xC];
    u8 ctx[0x2A0];
    s16 step;
    s16 state;
    s16 timer;
    s16 next;
    u8 pad_2B4[0x10];
    Vec3 pos;
    u8 pad_2D0[0x1038];
    u8 camera[0x388];
    Curve curve;
    f32 time;
};

extern "C" s32 func_ov020_021fe1d4(Obj *self) {
    Vec3f value;

    switch (self->state) {
        case 0:
            if (func_02009834(data_020fdc9a, data_ov020_02202a5c) != 0) {
                func_020287c4(self->ctx);
                self->state = 1;
            }
            break;
        case 1:
            self->curve.Reserve(4);
            func_0209ada0(&value, (f32) self->pos.x / 4096.0f, (f32) self->pos.y / 4096.0f, (f32) self->pos.z / 4096.0f);
            func_02025b3c(&self->curve, value, 0.0f);
            func_0209ada0(&value, 0.0f, 2.1f, 4.2f);
            func_02025b3c(&self->curve, value, 45.0f);
            func_0209ada0(&value, 0.0f, 1.9499999f, 3.8999999f);
            func_02025b3c(&self->curve, value, 60.0f);
            self->time  = 0.0f;
            self->state = 2;
            break;
        case 2:
            self->curve.Sample(self->time, &value);
            func_0209b014(&value, &self->pos);
            func_02089f74(self->camera, &self->pos);
            self->time += 1.0f;
            if (self->time > 60.0f) {
                self->time  = 0.0f;
                self->state = 3;
            }
            break;
        case 3:
            self->step  = 6;
            self->state = 0;
            self->next  = 3;
            break;
    }
    return 0;
}
