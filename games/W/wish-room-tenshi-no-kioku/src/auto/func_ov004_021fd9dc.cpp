#include "m2c.h"

struct Vec3f;
struct Vec3;
struct Curve;

extern "C" {
s32 func_020991fc(Vec3f *);
void func_02099200(Vec3f *, const Vec3f *);
void func_020992fc(Vec3f *);
s32 func_02099300(Vec3f *, f32, f32, f32);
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

extern "C" {
Vec3f func_02099430(const Vec3f *, const Vec3f *);
Vec3f func_02099478(const Vec3f *, const Vec3f *);
Vec3f func_020994c0(const Vec3f *, f32);
void *func_020dbbf4(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020dbe48(void *, s32, s32, void (*)(void *));
f32 func_020993dc(const Vec3f *);
f32 func_020993f8(const Vec3f *);
extern u8 data_020fe160[];
void func_0200a048(void *, s32, s32);
void func_020265b8(void *, s32);
void func_02026c78(void *, s32);
void func_02026f48(void *, s16);
void func_02065278(struct Obj *);
s32 func_ov004_021fd86c(struct Obj *);
void func_ov004_021fd898(struct Obj *);
void func_ov004_021fe59c(struct Obj *, f32, f32, f32);
s32 func_ov004_02203148(struct Obj *);
void func_ov004_02203cdc(struct Obj *, s32, struct Vec3 *, f32 *, s32);
void func_ov004_021fcd48(void *);
void func_ov004_021fe320(void *);
s32 func_ov004_021fe334(Curve *, Vec3f, f32);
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
        func_020dbe48(keys, 0x10, 8, func_ov004_021fcd48);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020dbbf4(n, 0x10, 8, func_ov004_021fe320, func_ov004_021fcd48);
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

struct Entry {
    Vec3 pos;
    Vec3 rot;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk_24;
    u8 unk_25;
    s32 unk_28;
};

struct Obj {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    u8 pad_2AC[0x66C - 0x2AC];
    Entry unk_66C;
    u8 pad_698[0x71C - 0x698];
    Entry entries[2];
    u8 pad_774[0x95C - 0x774];
    f32 unk_95C;
    u8 pad_960[0xAC8 - 0x960];
    Curve curve;
    f32 time;
};

extern "C" s32 func_ov004_021fd9dc(Obj *self, s32 index) {
    switch (self->unk_2AA) {
        case 0: {
            Vec3f value;

            self->curve.Reserve(4);
            func_02099300(&value, 0.0f, 0.0f, 0.0f);
            func_ov004_021fe334(&self->curve, value, 0.0f);
            func_02099300(&value, (f32) self->entries[index].pos.x / 4096.0f, (f32) self->entries[index].pos.y / 4096.0f,
                          0.0f);
            func_ov004_021fe334(&self->curve, value, 45.0f);
            func_02099300(&value, (f32) self->entries[index].pos.x / 4096.0f, (f32) self->entries[index].pos.y / 4096.0f,
                          0.0f);
            func_ov004_021fe334(&self->curve, value, 60.0f);
            self->unk_2AA = 1;
            break;
        }
        case 1: {
            Vec3f value;

            self->curve.Sample(self->time, &value);
            func_ov004_021fe59c(self, func_020993f8(&value), func_020993dc(&value), 1.0f + self->time / 15.0f);
            self->time += 1.0f;
            if (self->time > 60.0f) {
                self->time    = 0.0f;
                self->unk_2AA = 2;
            }
            break;
        }
        case 2:
            func_ov004_02203cdc(self, self->entries[index].unk_28, &self->unk_66C.pos, &self->unk_66C.scaleZ, index);
            self->unk_95C = 0.2f;
            self->unk_2AA = 3;
            break;
        case 3:
            if (self->unk_95C > 0.0f && self->time < 15.0f) {
                self->unk_95C -= 0.01f;
            }
            if (30.0f == self->time) {
                func_0200a048(data_020fe160, 0, 0x20);
                if (func_ov004_02203148(self) == 0) {
                    func_02026c78(self->unk_00C, 0x3C);
                    func_02026f48(self->unk_00C, 0);
                    func_020265b8(self->unk_00C, -1);
                }
            }
            if (self->time > 30.0f) {
                self->unk_95C = 0.0f;
            }
            self->time += 1.0f;
            if (func_ov004_02203148(self) == 0) {
                if (self->time > 30.0f) {
                    self->time                  = 0.0f;
                    self->unk_2AA               = 4;
                    self->entries[index].unk_25 = 1;
                    func_02065278(self);
                }
            } else {
                if (self->time > 60.0f) {
                    self->time                  = 0.0f;
                    self->unk_2AA               = 4;
                    self->entries[index].unk_25 = 1;
                }
            }
            break;
        case 4: {
            Vec3f value;

            self->curve.Reserve(4);
            func_02099300(&value, (f32) self->entries[index].pos.x / 4096.0f, (f32) self->entries[index].pos.y / 4096.0f,
                          0.0f);
            func_ov004_021fe334(&self->curve, value, 0.0f);
            func_02099300(&value, 0.0f, 0.0f, 0.0f);
            func_ov004_021fe334(&self->curve, value, 45.0f);
            func_02099300(&value, 0.0f, 0.0f, 0.0f);
            func_ov004_021fe334(&self->curve, value, 60.0f);
            self->unk_2AA = 5;
            break;
        }
        case 5: {
            Vec3f value;

            if (self->time < 60.0f) {
                self->curve.Sample(self->time, &value);
                func_ov004_021fe59c(self, func_020993f8(&value), func_020993dc(&value), 5.0f - self->time / 15.0f);
            }
            self->time += 1.0f;
            if (self->time > (func_ov004_021fd86c(self) == 2 ? 120.0f : 60.0f)) {
                self->time    = 0.0f;
                self->unk_2A8 = 1;
                self->unk_2AA = 0;
                if (func_ov004_021fd86c(self) == 2) {
                    func_ov004_021fd898(self);
                }
            }
            break;
        }
    }
    return 0;
}
