#include "m2c.h"

struct Vec3f;
struct Vec3;
struct Curve;

extern "C" {
void func_020991fc(Vec3f *);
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

struct Curve;

extern "C" {
Vec3f func_02099430(const Vec3f *, const Vec3f *);
Vec3f func_02099478(const Vec3f *, const Vec3f *);
Vec3f func_020994c0(const Vec3f *, f32);
void *func_020dbbf4(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020dbe48(void *, s32, s32, void (*)(void *));
void func_02099574(const Vec3f *, struct Vec3 *);
void func_ov012_021ffb70(struct Obj *);
void func_0200a048(void *, s32, s32);
extern u8 data_020fe160[];
void func_ov012_021fcbc0(void *);
void func_ov012_021fe13c(void *);
s32 func_ov012_021fe150(Curve *, Vec3f, f32);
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

struct Quad {
    Vec3 points[6];
};

struct Item {
    Vec3 position;
    Vec3 offset;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    s32 unk_24;
    f32 scale;
    s32 unk_2C[2];
};

struct Obj {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 step;
    s16 state;
    s16 result;
    s16 timer;
    Vec3 eye;
    Vec3 target;
    u8 pad_2C8[0x28];
    u8 dragging;
    u8 pad_2F1[3];
    Quad table;
    Quad handle;
    u8 pad_384[0x660 - 0x384];
    Item lid;
    Item box;
    Item item;
    Item key;
    u8 pad_730[0x89C - 0x730];
    u8 raised;
    u8 pad_89D;
    s16 count;
    u8 pad_8A0[0x988 - 0x8A0];
    u8 camera[0xAF0 - 0x988];
    Curve eyeCurve;
    Curve targetCurve;
    f32 time;
};

extern "C" {
extern u8 data_020fdd5a[];
extern s32 data_ov012_022080a4[];
extern const Quad data_ov012_02207aa4;
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, void *);
Vec3 func_01ff8920(const Vec3 *, const Vec3 *);
s32 func_020097c4(void *);
s32 func_0200983c(void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0200a30c(void *, s32, s32, s32);
s32 func_020259c0(void *, s32, s32, s32);
s32 func_02025968(void *, s32, s32, s32);
void func_020265b8(void *, s32);
void func_02026c78(void *, s32);
void func_02026f48(void *, s32);
void func_02065294(Obj *);
void func_020652cc(Obj *);
void func_020652f0(Obj *);
Vec3 *func_02089c5c(void *);
Vec3 *func_02089c64(void *);
void func_020ce13c(void *, const void *, s32);
s32 func_ov012_02203ed8(Obj *, Item *, Item *);
s32 func_ov012_02203b88(Obj *, Vec3 *, s32, s32);
s32 func_ov012_02203d78(Obj *, Vec3 *, Vec3 *, Vec3 *, Quad *, Item);
}

extern "C" s32 func_ov012_021fe778(Obj *self) {
    Quad handle;
    Vec3 dir;
    Vec3 hit;
    s16 x;
    s16 y;

    if (self->state < 6) {
        func_ov012_02203ed8(self, &self->item, &self->key);
    }
    x = func_02009908(data_020fdd5a);
    y = func_020259c0(self->unk_00C, func_02009948(data_020fdd5a), 0x1F, 0xDF);
    func_ov012_02203b88(self, &dir, x, y);
    func_01ff8870(&dir, data_ov012_022080a4);
    func_01ff8808(&dir, &self->eye);
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;
    switch (self->state) {
        case 0:
            self->key.rotZ += 0.2f * (0.5f - self->key.rotZ);
            if (-0.16f + 0.01f < (f32) self->item.position.x / 4096.0f) {
                self->item.position.x -= 40.96f;
            } else if (-0.16f - 0.01f > (f32) self->item.position.x / 4096.0f) {
                self->item.position.x += 40.96f;
            } else {
                self->item.position.x = -655;
                if ((self->key.rotZ - 0.5f) * (self->key.rotZ - 0.5f) < 0.01f) {
                    self->key.rotZ = 0.5f;
                    self->state    = 1;
                    func_020652cc(self);
                }
            }
            break;
        case 1:
            if (1.7f + 0.01f < (f32) self->item.position.z / 4096.0f) {
                self->item.position.z -= 40.96f;
            } else if (1.7f - 0.01f > (f32) self->item.position.z / 4096.0f) {
                self->item.position.z += 40.96f;
            } else {
                self->item.position.z = 0x1B33;
                func_0200a048(data_020fe160, 2, 0x21);
                self->state = 2;
            }
            break;
        case 2: {
            Vec3f value;

            self->eyeCurve.Reserve(4);
            func_02099300(&value, (f32) self->eye.x / 4096.0f, (f32) self->eye.y / 4096.0f, (f32) self->eye.z / 4096.0f);
            func_ov012_021fe150(&self->eyeCurve, value, 0.0f);
            func_02099300(&value, -0.66f, 0.88f, 2.5f);
            func_ov012_021fe150(&self->eyeCurve, value, 45.0f);
            func_02099300(&value, -0.66f, 0.88f, 2.5f);
            func_ov012_021fe150(&self->eyeCurve, value, 60.0f);
            self->targetCurve.Reserve(4);
            func_02099300(&value, (f32) self->target.x / 4096.0f, (f32) self->target.y / 4096.0f,
                          (f32) self->target.z / 4096.0f);
            func_ov012_021fe150(&self->targetCurve, value, 0.0f);
            func_02099300(&value, (f32) self->target.x / 4096.0f, 0.1f + (f32) self->target.y / 4096.0f,
                          (f32) self->target.z / 4096.0f);
            func_ov012_021fe150(&self->targetCurve, value, 45.0f);
            func_02099300(&value, (f32) self->target.x / 4096.0f, 0.1f + (f32) self->target.y / 4096.0f,
                          (f32) self->target.z / 4096.0f);
            func_ov012_021fe150(&self->targetCurve, value, 60.0f);
            self->state = 3;
            break;
        }
        case 3: {
            Vec3f value;

            self->eyeCurve.Sample(self->time, &value);
            func_02099574(&value, &self->eye);
            self->targetCurve.Sample(self->time, &value);
            func_02099574(&value, &self->target);
            self->time += 1.0f;
            if (self->time > 60.0f) {
                self->time  = 0.0f;
                self->state = 4;
                self->eyeCurve.Clear();
                self->targetCurve.Clear();
            }
            break;
        }
        case 4:
            handle = data_ov012_02207aa4;
            func_020ce13c(&self->handle, &handle, sizeof(handle));
            self->state = 5;
            break;
        case 5:
            if (x >= 0x80) {
                break;
            }
            if (self->count == 11) {
                func_020652f0(self);
                self->count++;
            }
            if (self->dragging == 0) {
                if (func_0200983c(data_020fdd5a) != 0) {
                    if (func_ov012_02203d78(self, &self->eye, &dir, &hit, &self->handle, self->key) != 0) {
                        self->dragging    = 1;
                        self->item.offset = func_01ff8920(&hit, &self->item.position);
                        self->key.rotZ    = self->key.rotZ > 0.5f ? 0.4f : 0.6f;
                        self->count++;
                        func_0200a048(data_020fe160, 0, 0x1F);
                    }
                }
            } else if (func_020097c4(data_020fdd5a) != 0) {
                s32 found = func_ov012_02203d78(self, &self->eye, &dir, &hit, &self->handle, self->key);
                f32 depth;

                self->item.position.y = func_02025968(self->unk_00C, hit.y, 0x160, 0x160 + 0x52);
                depth                 = (f32) hit.z / 4096.0f - 1.7f;
                self->item.position.z =
                    func_02025968(self->unk_00C,
                                  (s32) (1.7f + 0.02f * depth > 0.0f ? 0.5f + 4096.0f * (1.7f + 0.02f * depth)
                                                                     : 4096.0f * (1.7f + 0.02f * depth) - 0.5f),
                                  0x1B0A, 0x1B0A + 0x52);
                if (self->item.position.y == 0x160) {
                    if (self->raised == 1) {
                        self->count++;
                        func_0200a048(data_020fe160, 0, 0x1F);
                    }
                    self->raised = 0;
                }
                if (self->item.position.y == 0x1B2) {
                    if (self->raised == 0) {
                        self->count++;
                        func_0200a048(data_020fe160, 0, 0x1F);
                    }
                    self->raised = 1;
                }
                if (self->count >= 22) {
                    self->state = 6;
                    func_02026c78(self->unk_00C, 60);
                    func_02026f48(self->unk_00C, 0);
                    func_020265b8(self->unk_00C, -1);
                    self->timer = 0;
                    func_0200a30c(data_020fe160, 0, 1, 0x21);
                }
                if (found == 0) {
                    func_0200a30c(data_020fe160, 0, 1, 0x21);
                    self->dragging = 0;
                }
            } else {
                func_0200a30c(data_020fe160, 0, 1, 0x21);
                self->dragging = 0;
            }
            break;
        case 6:
            self->timer++;
            if (self->timer > 0) {
                Vec3 from = *func_02089c5c(self->camera);
                Vec3 to   = *func_02089c64(self->camera);

                self->box.position.x -= (from.x - to.x) >> 1;
                self->box.position.y -= (from.y - to.y) >> 1;
                self->box.position.z -= (from.z - to.z) >> 1;
            }
            if (self->timer > 0) {
                self->key.position.x += 0.1f * (f32) (-0xCD - self->key.position.x);
                self->key.position.y += 0.1f * (f32) (-0x3AE - self->key.position.y);
                self->key.position.z += 0.1f * (f32) (0x1B33 - self->key.position.z);
            }
            if (self->timer > 0) {
                self->timer = 0;
                func_02065294(self);
                self->state     = 7;
                self->key.rotX  = 0.5f;
                self->key.rotZ  = 0.0f;
                self->lid.scale = 0.0f;
            }
            break;
        case 7:
            self->timer++;
            self->key.position.x += 0.1f * (f32) (-0xCD - self->key.position.x);
            self->key.position.y += 0.1f * (f32) (-0x3AE - self->key.position.y);
            self->key.position.z += 0.1f * (f32) (0x1B33 - self->key.position.z);
            self->key.rotX += 0.05f * (0.5f - self->key.rotX);
            self->key.rotZ += 0.05f * (0.0f - self->key.rotZ);
            self->lid.scale += 0.05f * (0.05f - self->lid.scale);
            if (self->timer > 210) {
                self->timer = 0;
                self->step  = 6;
                self->state = 0;
            }
            break;
    }
    func_ov012_021ffb70(self);
    return 0;
}
