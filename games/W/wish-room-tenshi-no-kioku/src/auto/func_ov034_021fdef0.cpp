#include "m2c.h"

struct Vec3f;
struct Vec3;
struct Curve;

extern "C" {
s32 func_020991fc(Vec3f *);
s32 func_02099200(Vec3f *, const Vec3f *);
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
s32 func_020097d8(void *, void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
f32 func_0202591c(void *, s16);
f32 func_02025940(void *, s16);
s32 func_020265b8(void *, s32);
s32 func_0202786c(void *, s32);
f32 func_02025984(void *, f32, f32, f32);
s32 func_0200a048(void *, s32, s32);
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern u8 data_ov034_02205f68[];
extern u8 data_ov034_02205f78[];
Vec3f func_02099430(const Vec3f *, const Vec3f *);
Vec3f func_02099478(const Vec3f *, const Vec3f *);
Vec3f func_020994c0(const Vec3f *, f32);
void *func_020dbbf4(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020dbe48(void *, s32, s32, void (*)(void *));
void func_02099574(const Vec3f *, struct Vec3 *);
s32 func_020896a4(void *, struct Vec3 *);
void func_020896dc(void *, struct Vec3 *);
void func_ov034_021fcc30(void *);
void func_ov034_021fedd4(void *);
s32 func_ov034_021fede8(Curve *, Vec3f, f32);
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
        func_020dbe48(keys, 0x10, 8, func_ov034_021fcc30);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020dbbf4(n, 0x10, 8, func_ov034_021fedd4, func_ov034_021fcc30);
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
    u8 pad_300[0x7E8 - 0x304];
    Vec3 middle;
    u8 pad_7F4[0xB24 - 0x7F4];
    Vec3 center;
    u8 pad_B30[0xB40 - 0xB30];
    f32 zoom;
    u8 pad_B44[0xbc0 - 0xB44];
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

extern "C" s32 func_ov034_021fdef0(Obj *self) {
    f32 x;
    f32 y;
    s16 tx = func_02009908(data_020fdd5a);
    s16 ty = func_02009948(data_020fdd5a);

    x = func_0202591c(self->unk_00C, tx);
    y = func_02025940(self->unk_00C, ty);
    if (func_0202786c(self->unk_00C, 5) != 0) {
        func_020265b8(self->unk_00C, -1);
        self->step  = 6;
        self->state = 0;
        return 0;
    }
    switch (self->state) {
        case 0:
            self->unk_BBC = 0;
            self->unk_BC0 = 1;
            self->state   = 1;
            break;
        case 1:
            self->unk_BBC++;
            if (func_020097d8(data_020fdd5a, data_ov034_02205f68) != 0) {
                self->state   = 2;
                self->unk_BC0 = 0;
            }
            if (func_020097d8(data_020fdd5a, data_ov034_02205f78) != 0) {
                self->state   = 4;
                self->unk_BC0 = 0;
            }
            break;
        case 2: {
            Vec3f value;

            self->eyeCurve.Reserve(4);
            func_02099300(&value, (f32) self->eye.x / 4096.0f, (f32) self->eye.y / 4096.0f, (f32) self->eye.z / 4096.0f);
            func_ov034_021fede8(&self->eyeCurve, value, 0.0f);
            func_02099300(&value, 0.0f, 1.390381f, 3.0f);
            func_ov034_021fede8(&self->eyeCurve, value, 45.0f);
            func_02099300(&value, 0.0f, 1.390381f, 3.0f);
            func_ov034_021fede8(&self->eyeCurve, value, 60.0f);
        }
            {
                Vec3f value;

                self->targetCurve.Reserve(4);
                func_02099300(&value, (f32) self->target.x / 4096.0f, (f32) self->target.y / 4096.0f,
                              (f32) self->target.z / 4096.0f);
                func_ov034_021fede8(&self->targetCurve, value, 0.0f);
                func_02099300(&value, -0.090088f, 1.141113f, 0.0f);
                func_ov034_021fede8(&self->targetCurve, value, 45.0f);
                func_02099300(&value, -0.090088f, 1.141113f, 0.0f);
                func_ov034_021fede8(&self->targetCurve, value, 60.0f);
            }
            self->time  = 0.0f;
            self->state = 3;
            break;
        case 3: {
            Vec3f value;

            self->eyeCurve.Sample(self->time, &value);
            func_02099574(&value, &self->eye);
            func_020896a4(self->camera, &self->eye);
            self->targetCurve.Sample(self->time, &value);
            func_02099574(&value, &self->target);
            func_020896dc(self->camera, &self->target);
            self->time += 1.0f;
            if (self->time > 60.0f) {
                self->time    = 0.0f;
                self->state   = 0;
                self->step    = 6;
                self->unk_2AE = 3;
                func_020265b8(self->unk_00C, -1);
                self->eyeCurve.Clear();
                self->targetCurve.Clear();
            }
            break;
        }
        case 4: {
            Vec3f value;

            self->eyeCurve.Reserve(4);
            func_02099300(&value, (f32) self->eye.x / 4096.0f, (f32) self->eye.y / 4096.0f, (f32) self->eye.z / 4096.0f);
            func_ov034_021fede8(&self->eyeCurve, value, 0.0f);
            func_02099300(&value, 0.84082f, 0.15918f, 3.0f);
            func_ov034_021fede8(&self->eyeCurve, value, 45.0f);
            func_02099300(&value, 0.84082f, 0.15918f, 3.0f);
            func_ov034_021fede8(&self->eyeCurve, value, 60.0f);
        }
            {
                Vec3f value;

                self->targetCurve.Reserve(4);
                func_02099300(&value, (f32) self->target.x / 4096.0f, (f32) self->target.y / 4096.0f,
                              (f32) self->target.z / 4096.0f);
                func_ov034_021fede8(&self->targetCurve, value, 0.0f);
                func_02099300(&value, 0.84082f, 0.15918f, 0.0f);
                func_ov034_021fede8(&self->targetCurve, value, 45.0f);
                func_02099300(&value, 0.84082f, 0.15918f, 0.0f);
                func_ov034_021fede8(&self->targetCurve, value, 60.0f);
            }
            self->time  = 0.0f;
            self->state = 5;
            break;
        case 5: {
            Vec3f value;

            self->eyeCurve.Sample(self->time, &value);
            func_02099574(&value, &self->eye);
            func_020896a4(self->camera, &self->eye);
            self->targetCurve.Sample(self->time, &value);
            func_02099574(&value, &self->target);
            func_020896dc(self->camera, &self->target);
            self->time += 1.0f;
            if (self->time > 60.0f) {
                self->time    = 0.0f;
                self->state   = 0;
                self->step    = 6;
                self->unk_2AE = 2;
                func_020265b8(self->unk_00C, -1);
                self->eyeCurve.Clear();
                self->targetCurve.Clear();
            }
            break;
        }
    }
    return 0;
}
