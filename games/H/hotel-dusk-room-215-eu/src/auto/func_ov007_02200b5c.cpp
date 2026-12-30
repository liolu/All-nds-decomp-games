#include "m2c.h"

struct Vec3f;
struct Vec3;
struct Curve;

extern "C" {
s32 func_0209ad38(Vec3f *);
void func_0209ad3c(Vec3f *, const Vec3f *);
void func_0209ae38(Vec3f *);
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
Vec3f func_0209af6c(const Vec3f *, const Vec3f *);
Vec3f func_0209afb4(const Vec3f *, const Vec3f *);
Vec3f func_0209affc(const Vec3f *, f32);
void *func_020ddab0(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020ddd04(void *, s32, s32, void (*)(void *));
void func_0209b0b0(const Vec3f *, struct Vec3 *);
s32 func_0208aa68(void *, struct Vec3 *);
void func_0208aaa0(void *, struct Vec3 *);
s32 func_ov007_02203220(struct Obj *);
void func_ov007_0220010c(void *);
void func_ov007_02201430(void *);
s32 func_ov007_02201444(Curve *, Vec3f, f32);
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
        func_020ddd04(keys, 0x10, 8, func_ov007_0220010c);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020ddab0(n, 0x10, 8, func_ov007_02201430, func_ov007_0220010c);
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

extern "C" s32 func_ov007_02200b5c(Obj *self) {
    switch (self->state) {
        case 0: {
            Vec3f value;

            self->eyeCurve.Reserve(3);
            self->targetCurve.Reserve(3);
            func_0209ae3c(&value, (f32) self->eye.x / 4096.0f, (f32) self->eye.y / 4096.0f, (f32) self->eye.z / 4096.0f);
            func_ov007_02201444(&self->eyeCurve, value, 0.0f);
            func_0209ae3c(&value, 1.0f + (f32) self->entries[func_ov007_02203220(self)].x / 4096.0f, 2.0f, 3.5f);
            func_ov007_02201444(&self->eyeCurve, value, 45.0f);
            func_0209ae3c(&value, 1.0f + (f32) self->entries[func_ov007_02203220(self)].x / 4096.0f, 2.0f, 3.5f);
            func_ov007_02201444(&self->eyeCurve, value, 60.0f);
            func_0209ae3c(&value, (f32) self->target.x / 4096.0f, (f32) self->target.y / 4096.0f,
                          (f32) self->target.z / 4096.0f);
            func_ov007_02201444(&self->targetCurve, value, 0.0f);
            func_0209ae3c(&value, 1.0f + (f32) self->entries[func_ov007_02203220(self)].x / 4096.0f, 0.0f, 2.0f);
            func_ov007_02201444(&self->targetCurve, value, 45.0f);
            func_0209ae3c(&value, 1.0f + (f32) self->entries[func_ov007_02203220(self)].x / 4096.0f, 0.0f, 2.0f);
            func_ov007_02201444(&self->targetCurve, value, 60.0f);
            self->state = 1;
            break;
        }
        case 1: {
            Vec3f value;

            self->eyeCurve.Sample(self->time, &value);
            func_0209b0b0(&value, &self->eye);
            func_0208aa68(self->camera, &self->eye);
            self->targetCurve.Sample(self->time, &value);
            func_0209b0b0(&value, &self->target);
            func_0208aaa0(self->camera, &self->target);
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
            self->entries[func_ov007_02203220(self)].angle += self->speed;
            if (self->entries[func_ov007_02203220(self)].angle > 1.5f) {
                self->entries[func_ov007_02203220(self)].angle = 1.5f;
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
