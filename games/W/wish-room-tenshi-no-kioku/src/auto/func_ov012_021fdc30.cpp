#include "m2c.h"

struct Vec3f;
struct Vec3;
struct Curve;

extern "C" {
void func_020991fc(Vec3f *);
void func_02099200(Vec3f *, const Vec3f *);
void func_020992fc(Vec3f *);
void func_02099300(Vec3f *, f32, f32, f32);
void func_02099414(Vec3f *, const Vec3f *);
}

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;

    Vec3f() {
        func_020991fc(this);
    }
    Vec3f(const Vec3f &other) {
        func_02099200(this, &other);
    }
    ~Vec3f() {
        func_020992fc(this);
    }
    void operator=(const Vec3f &other) {
        func_02099414(this, &other);
    }
};

struct Key {
    f32 value[3];
    f32 time;
};

struct Curve;

extern "C" {
Vec3f func_02099430(const Vec3f *, const Vec3f *);
Vec3f func_02099478(const Vec3f *, const Vec3f *);
Vec3f func_020994c0(const Vec3f *, f32);
void *func_020dbbf4(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020dbe48(void *, s32, s32, void (*)(void *));
void func_02099574(const Vec3f *, struct Vec3 *);
void func_ov012_021ffb70(struct Obj *);
void func_ov012_021fcbc0(void *);
void func_ov012_021fe13c(void *);
void func_ov012_021fe150(Curve *, Vec3f, f32);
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
        func_020dbe48(keys, 0x10, 8, func_ov012_021fcbc0);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020dbbf4(n, 0x10, 8, func_ov012_021fe13c, func_ov012_021fcbc0);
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
                Vec3f d = func_02099478(&b, &a);
                Vec3f m = func_020994c0(&d, rate);
                Vec3f r = func_02099430(&m, &a);
                *out    = r;
            }
        }
    }
};

struct Obj {
    u8 pad_000[0x2A8];
    s16 step;
    s16 state;
    s16 result;
    Vec3 eye;
    Vec3 target;
    u8 pad_2C8[0x6C8 - 0x2C8];
    Vec3 shape;
    u8 pad_6D4[0x980 - 0x6D4];
    f32 angle;
    f32 speed;
    u8 camera[0xAF0 - 0x988];
    Curve curve;
    u8 pad_AFC[0xB08 - 0xAFC];
    f32 time;
};

extern "C" s32 func_ov012_021fdc30(Obj *self) {
    switch (self->state) {
        case 0:
            if (-0.16f + 0.01f < (f32) self->shape.x / 4096.0f) {
                self->shape.x -= 40.96f;
            } else if (-0.16f - 0.01f > (f32) self->shape.x / 4096.0f) {
                self->shape.x += 40.96f;
            } else {
                self->shape.x = -655;
                self->state   = 1;
            }
            break;
        case 1:
            if (1.8f + 0.01f < (f32) self->shape.z / 4096.0f) {
                self->shape.z -= 40.96f;
            } else if (1.8f - 0.01f > (f32) self->shape.z / 4096.0f) {
                self->shape.z += 40.96f;
            } else {
                self->shape.z = 0x1CCD;
                self->state   = 2;
            }
            break;
        case 2: {
            Vec3f value;

            self->curve.Reserve(4);
            func_02099300(&value, (f32) self->eye.x / 4096.0f, (f32) self->eye.y / 4096.0f, (f32) self->eye.z / 4096.0f);
            func_ov012_021fe150(&self->curve, value, 0.0f);
            func_02099300(&value, -0.16f, 0.096f, 2.1f);
            func_ov012_021fe150(&self->curve, value, 45.0f);
            func_02099300(&value, -0.16f, 0.096f, 2.1f);
            func_ov012_021fe150(&self->curve, value, 60.0f);
            self->state = 3;
            break;
        }
        case 3: {
            Vec3f value;

            self->curve.Sample(self->time, &value);
            func_02099574(&value, &self->eye);
            self->time += 1.0f;
            if (self->time > 60.0f) {
                self->time   = 0.0f;
                self->step   = 6;
                self->result = 3;
                self->state  = 0;
                self->curve.Clear();
            }
            break;
        }
    }
    func_ov012_021ffb70(self);
    return 0;
}
