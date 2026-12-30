#include "m2c.h"

struct Vec3f;
struct Vec3;
struct Curve;

extern "C" {
s32 func_0209ac9c(Vec3f *);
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
void func_02089fac(void *, struct Vec3 *);
s32 func_ov007_022006ac(struct Obj *);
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

struct Entry {
    s32 x;
    u8 pad_04[0x28];
    f32 angle;
};

struct Obj {
    u8 pad_000[0x2A0];
    s16 step;
    s16 state;
    Vec3 eye;
    Vec3 target;
    u8 pad_2BC[0x4DC - 0x2BC];
    f32 speed;
    Entry entries[20];
    u8 pad_8A0[0xA60 - 0x8A0];
    u8 camera[0xBC8 - 0xA60];
    Curve eyeCurve;
    Curve targetCurve;
    f32 time;
};

extern "C" s32 func_ov007_021fe108(Obj *self) {
    switch (self->state) {
        case 0: {
            Vec3f value;

            self->eyeCurve.Reserve(3);
            self->targetCurve.Reserve(3);
            func_0209ada0(&value, (f32) self->eye.x / 4096.0f, (f32) self->eye.y / 4096.0f, (f32) self->eye.z / 4096.0f);
            func_02025b3c(&self->eyeCurve, value, 0.0f);
            func_0209ada0(&value, 1.0f + (f32) self->entries[func_ov007_022006ac(self)].x / 4096.0f, 2.0f, 3.5f);
            func_02025b3c(&self->eyeCurve, value, 45.0f);
            func_0209ada0(&value, 1.0f + (f32) self->entries[func_ov007_022006ac(self)].x / 4096.0f, 2.0f, 3.5f);
            func_02025b3c(&self->eyeCurve, value, 60.0f);
            func_0209ada0(&value, (f32) self->target.x / 4096.0f, (f32) self->target.y / 4096.0f,
                          (f32) self->target.z / 4096.0f);
            func_02025b3c(&self->targetCurve, value, 0.0f);
            func_0209ada0(&value, 1.0f + (f32) self->entries[func_ov007_022006ac(self)].x / 4096.0f, 0.0f, 2.0f);
            func_02025b3c(&self->targetCurve, value, 45.0f);
            func_0209ada0(&value, 1.0f + (f32) self->entries[func_ov007_022006ac(self)].x / 4096.0f, 0.0f, 2.0f);
            func_02025b3c(&self->targetCurve, value, 60.0f);
            self->state = 1;
            break;
        }
        case 1: {
            Vec3f value;

            self->eyeCurve.Sample(self->time, &value);
            func_0209b014(&value, &self->eye);
            func_02089f74(self->camera, &self->eye);
            self->targetCurve.Sample(self->time, &value);
            func_0209b014(&value, &self->target);
            func_02089fac(self->camera, &self->target);
            self->time += 1.0f;
            if (self->time > 60.0f) {
                self->time  = 0.0f;
                self->state = 2;
            }
            break;
        }
        case 2:
            self->state = 3;
            break;
        case 3:
            if (self->time < 10.0f) {
                self->speed += 0.001f;
            } else if (self->time > 75.0f) {
                self->speed -= 0.001f;
            }
            self->entries[func_ov007_022006ac(self)].angle += self->speed;
            if (self->entries[func_ov007_022006ac(self)].angle > 1.5f) {
                self->entries[func_ov007_022006ac(self)].angle = 1.5f;
            }
            self->time += 1.0f;
            if (self->time > 85.0f) {
                self->time  = 0.0f;
                self->state = 4;
            }
            break;
        case 4:
            self->state = 5;
            break;
        case 5:
            self->time += 1.0f;
            if (self->time > 90.0f) {
                self->time  = 0.0f;
                self->step  = 3;
                self->state = 0;
                self->eyeCurve.Clear();
                self->targetCurve.Clear();
            }
            break;
    }
    return 0;
}
