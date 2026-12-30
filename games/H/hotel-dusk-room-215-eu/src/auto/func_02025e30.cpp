#include "m2c.h"

struct Vec3f;

extern "C" {
void func_0209ad38(Vec3f *);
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
void func_02026198(Curve *, Vec3f, f32);
void func_02026170(void *);
void func_02026184(void *);
s32 func_0208a5c0(void *);
void func_0209b0cc(void *);
void func_0209b0dc(void *);
void *func_020ddab0(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020ddb68(void *, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020ddd04(void *, s32, s32, void (*)(void *));
extern u8 data_020ef964[];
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
        func_020ddd04(keys, 0x10, 8, func_02026184);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020ddab0(n, 0x10, 8, func_02026170, func_02026184);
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

extern "C" Obj *func_02025e30(Obj *self) {
    self->vtable = data_020ef964;
    func_020ddb68(self->unk_010, 8, 8, func_0209b0cc, func_0209b0dc);
    func_020ddb68(self->unk_050, 8, 8, func_0209b0cc, func_0209b0dc);
    func_020ddb68(self->unk_090, 8, 8, func_0209b0cc, func_0209b0dc);
    func_020ddb68(self->unk_0DC, 6, 8, func_0209b0cc, func_0209b0dc);
    func_0208a5c0(self->unk_12C);
    self->unk_290 = 0;
    self->unk_294 = 0;
    self->unk_298 = 0;
    {
        Curve curve;
        f32 time;

        {
            Vec3f value;

            curve.Reserve(4);
            func_0209ae3c(&value, 0.0f, 2.0f, 4.5f);
            func_02026198(&curve, value, 0.0f);
            curve.Sample(time, &value);
            curve.Clear();
        }
        curve.Clear();
    }
    return self;
}
