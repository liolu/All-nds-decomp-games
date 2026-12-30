#include "m2c.h"

struct Vec3f;
struct Vec3;
struct Curve;

extern "C" {
void func_0209ad38(Vec3f *);
s32 func_0209ad3c(Vec3f *, const Vec3f *);
s32 func_0209ae38(Vec3f *);
void func_0209ae3c(Vec3f *, f32, f32, f32);
s32 func_0209af50(Vec3f *, const Vec3f *);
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
void func_0208aa68(void *, struct Vec3 *);
void func_0208aaa0(void *, struct Vec3 *);
void func_02027cbc(void *, s32);
void func_ov010_02201dac(struct Obj *);
void func_ov010_022000f8(void *);
void func_ov010_02201a7c(void *);
s32 func_ov010_02201a90(Curve *, Vec3f, f32);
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
        func_020ddd04(keys, 0x10, 8, func_ov010_022000f8);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020ddab0(n, 0x10, 8, func_ov010_02201a7c, func_ov010_022000f8);
        capacity = n;
    }
    int Find(f32 time) const {
        s32 mid;
        s32 hi;
        s32 n;
        s32 lo;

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
    u8 unk_00C[0x2AC - 0xC];
    s16 state;
    s16 unk_2AE;
    Vec3 eye;
    Vec3 target;
    u8 pad_2C8[0x684 - 0x2C8];
    f32 speed;
    s32 wait;
    u8 pad_68C[4];
    u8 camera[0x7F8 - 0x690];
    Curve eyeCurve;
    Curve targetCurve;
    f32 time;
};

extern "C" s32 func_ov010_022012e0(Obj *self) {
    s32 result = 0;

    switch (self->state) {
        case 0:
            func_ov010_02201dac(self);
            self->state = 1;
            break;
        case 1:
            self->speed += 0.001f;
            if (self->speed > 0.05f) {
                self->speed = 0.05f;
                self->state = 3;
                {
                    Vec3f value;

                    self->eyeCurve.Reserve(4);
                    func_0209ae3c(&value, (f32) self->eye.x / 4096.0f, (f32) self->eye.y / 4096.0f,
                                  (f32) self->eye.z / 4096.0f);
                    func_ov010_02201a90(&self->eyeCurve, value, 0.0f);
                    func_0209ae3c(&value, 0.44f, 0.51f, 0.38f);
                    func_ov010_02201a90(&self->eyeCurve, value, 45.0f);
                    func_0209ae3c(&value, 0.44f, 0.51f, 0.38f);
                    func_ov010_02201a90(&self->eyeCurve, value, 60.0f);
                    self->time = 0.0f;
                }
                {
                    Vec3f value;

                    self->targetCurve.Reserve(4);
                    func_0209ae3c(&value, (f32) self->target.x / 4096.0f, (f32) self->target.y / 4096.0f,
                                  (f32) self->target.z / 4096.0f);
                    func_ov010_02201a90(&self->targetCurve, value, 0.0f);
                    func_0209ae3c(&value, 0.05f, -5.8f, -9.53f);
                    func_ov010_02201a90(&self->targetCurve, value, 45.0f);
                    func_0209ae3c(&value, 0.05f, -5.8f, -9.53f);
                    func_ov010_02201a90(&self->targetCurve, value, 60.0f);
                }
            }
            break;
        case 2: {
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
                self->state = 3;
            }
            break;
        }
        case 3:
            self->wait++;
            if (self->wait > 60) {
                self->wait  = 0;
                self->state = 4;
                self->eyeCurve.Clear();
                self->targetCurve.Clear();
                func_02027cbc(self->unk_00C, 0x3C);
            }
            break;
        case 4:
            self->wait++;
            if (self->wait > 60) {
                self->wait = 0;
                result     = 2;
            }
            break;
    }
    return result;
}
