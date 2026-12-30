#include "m2c.h"

struct Vec3f;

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
void func_02025b3c(Curve *, Vec3f, f32);
void func_02025b14(void *);
void func_02025b28(void *);
s32 func_02089acc(void *);
void func_0209b030(void *);
void func_0209b040(void *);
void *func_020dbd5c(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020dbe14(void *, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020dbfb0(void *, s32, s32, void (*)(void *));
extern u8 data_020edba8[];
}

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
    void *vtable;
    s8 unk_004[0xC];
    s8 unk_010[0x40];
    s8 unk_050[0x40];
    s8 unk_090[0x4C];
    s8 unk_0DC[0x50];
    s8 unk_12C[0x164];
    s32 unk_290;
    s32 unk_294;
    s32 unk_298;
};

extern "C" Obj *func_020257d4(Obj *self) {
    self->vtable = data_020edba8;
    func_020dbe14(self->unk_010, 8, 8, func_0209b030, func_0209b040);
    func_020dbe14(self->unk_050, 8, 8, func_0209b030, func_0209b040);
    func_020dbe14(self->unk_090, 8, 8, func_0209b030, func_0209b040);
    func_020dbe14(self->unk_0DC, 6, 8, func_0209b030, func_0209b040);
    func_02089acc(self->unk_12C);
    self->unk_290 = 0;
    self->unk_294 = 0;
    self->unk_298 = 0;
    {
        Curve curve;
        f32 time;

        {
            Vec3f value;

            curve.Reserve(4);
            func_0209ada0(&value, 0.0f, 2.0f, 4.5f);
            func_02025b3c(&curve, value, 0.0f);
            curve.Sample(time, &value);
            curve.Clear();
        }
        curve.Clear();
    }
    return self;
}
