#include "m2c.h"

struct Vec3f;
struct Vec3;
struct Curve;

extern "C" {
s32 func_020991f4(Vec3f *);
void func_020991f8(Vec3f *, const Vec3f *);
s32 func_020992f4(Vec3f *);
void func_020992f8(Vec3f *, f32, f32, f32);
void func_0209940c(Vec3f *, const Vec3f *);
}

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;

    Vec3f() {
        func_020991f4(this);
    }
    Vec3f(const Vec3f &other) {
        func_020991f8(this, &other);
    }
    ~Vec3f() {
        func_020992f4(this);
    }
    void operator=(const Vec3f &other) {
        func_0209940c(this, &other);
    }
};

struct Key {
    f32 value[3];
    f32 time;
};

struct Curve;

extern "C" {
s32 func_020097dc(void *);
s32 func_0200a060(void *, s32, s32);
s32 func_020264d8(void *, s32);
s32 func_02026b98(void *, s32);
s32 func_02026c20(void *, s32);
s32 func_02026e68(void *, s32);
s32 func_02064dc4(struct Obj *);
s32 func_02081550(void *, s32);
f64 func_020d5a54(f64);
s32 func_ov030_021ff438(struct Obj *, s32);
s32 func_ov030_021ff778(struct Obj *, s32);
s16 func_ov030_021fffc0(struct Obj *, struct Vec3 *);
s32 func_ov030_02200474(struct Obj *, struct Vec3 *);
s32 func_ov030_02200648(struct Obj *, struct Vec3 *);
s32 func_ov030_02200f90(struct Obj *);
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern u8 data_0210bc08[];
Vec3f func_02099428(const Vec3f *, const Vec3f *);
Vec3f func_02099470(const Vec3f *, const Vec3f *);
Vec3f func_020994b8(const Vec3f *, f32);
void *func_020db908(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020dbb5c(void *, s32, s32, void (*)(void *));
void func_0209956c(const Vec3f *, struct Vec3 *);
s32 func_02089254(void *, struct Vec3 *);
void func_0208928c(void *, struct Vec3 *);
void func_ov030_021fcba4(void *);
void func_ov030_021ff318(void *);
s32 func_ov030_021ff32c(Curve *, Vec3f, f32);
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
        func_020dbb5c(keys, 0x10, 8, func_ov030_021fcba4);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020db908(n, 0x10, 8, func_ov030_021ff318, func_ov030_021fcba4);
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
                Vec3f d = func_02099470(&b, &a);
                Vec3f m = func_020994b8(&d, rate);
                Vec3f r = func_02099428(&m, &a);
                *out    = r;
            }
        }
    }
};

struct Timers {
    s32 wait;
    s32 unk_04;
    s32 fade;
};

struct Obj {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A0];
    Vec3 eye;
    Vec3 target;
    u8 pad_2C4[0x43A - 0x2C4];
    s16 state;
    s16 count;
    s16 step;
    u8 pad_440[4];
    s16 cur;
    u8 pad_446[2];
    f32 pos[78];
    f32 size[78];
    f32 velX;
    f32 velY;
    f32 velZ;
    f32 goalX;
    f32 goalY;
    f32 goalZ;
    f32 speed[26];
    s16 unk_738;
    u8 pad_73A[0x798 - 0x73A];
    Curve eyeCurve;
    Curve targetCurve;
    f32 time;
};

extern "C" s32 func_ov030_021fd700(Obj *self) {
    static s32 startTimer;
    static s32 waitTimer;
    static s32 fadeTimer;
    Vec3 hit;
    s32 iy;
    s32 ix;
    s16 n;
    s16 i;

    switch (self->state) {
        case 0:
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->state++;
            }
            break;
        case 1:
            self->cur = func_ov030_021fffc0(self, &hit);
            if (self->cur == -1) {
                break;
            }
            if (self->cur != 9) {
                if (func_ov030_02200f90(self) != 0) {
                    self->cur = -1;
                    break;
                }
                func_0200a060(data_020fdc60, 0, 0x31);
            }
            if (self->cur == 9) {
                if (func_ov030_021ff778(self, 9) == 0) {
                    func_02026b98(self->unk_00C, 0x3C);
                    func_020264d8(self->unk_00C, -1);
                    func_02026e68(self->unk_00C, 0);
                    self->state = 200;
                }
                return 0;
            }
            if (self->unk_738 != 0) {
                self->state = 100;
            } else {
                self->state++;
            }
            break;
        case 2:
            if (func_020097dc(data_020fd85a) != 0) {
                if (func_ov030_02200474(self, &hit) != 0) {
                    f32 *pos;
                    f32 dx;
                    f32 dy;
                    s16 i;

                    pos = self->pos;
                    ix  = self->cur * 3;
                    iy  = ix + 1;
                    dx  = 0.1f * ((f32) hit.x / 4096.0f - pos[ix]);
                    dy  = 0.1f * ((f32) hit.y / 4096.0f - pos[iy]);
                    if (dx > 0.21f) {
                        dx = 0.21f;
                    }
                    if (dx < -0.21f) {
                        dx = -0.21f;
                    }
                    if (dy > 0.21f) {
                        dy = 0.21f;
                    }
                    if (dy < -0.21f) {
                        dy = -0.21f;
                    }
                    for (n = 0; n < 10; n++) {
                        if (n % 2 != 0) {
                            pos[ix] += dx;
                        } else {
                            pos[iy] += dy;
                        }
                        for (i = 0; i < 26; i++) {
                            if (i != self->cur) {
                                int p  = i * 3;
                                int q  = self->cur * 3;
                                f32 ex = (f32) func_020d5a54((f64) (self->pos[p] - self->pos[q]));
                                f32 ey = (f32) func_020d5a54((f64) (self->pos[p + 1] - self->pos[q + 1]));
                                f32 ez = (f32) func_020d5a54((f64) (self->pos[p + 2] - self->pos[q + 2]));
                                f32 w;
                                f32 h;
                                f32 d;

                                w = h = d = 1.0f;
                                if (2.0f == self->size[q]) {
                                    w += 0.5f;
                                }
                                if (2.0f == self->size[q + 1]) {
                                    h += 0.5f;
                                }
                                if (2.0f == self->size[q + 2]) {
                                    d += 0.5f;
                                }
                                if (2.0f == self->size[p]) {
                                    w += 0.5f;
                                }
                                if (2.0f == self->size[p + 1]) {
                                    h += 0.5f;
                                }
                                if (2.0f == self->size[p + 2]) {
                                    d += 0.5f;
                                }
                                if (3.0f == self->size[q + 1]) {
                                    h += 1.0f;
                                }
                                if (3.0f == self->size[p + 1]) {
                                    h += 1.0f;
                                }
                                w -= 0.01f;
                                h -= 0.01f;
                                d -= 0.01f;
                                if (ex < w && ey < h && ez < d) {
                                    if (n % 2 != 0) {
                                        pos[ix] -= dx;
                                    } else {
                                        pos[iy] -= dy;
                                    }
                                    i = 26;
                                }
                            }
                        }
                    }
                    if (2.0f == self->size[self->cur * 3]) {
                        if (pos[ix] < -0.5f) {
                            pos[ix] = -0.5f;
                        }
                        if (pos[ix] > 2.5f) {
                            pos[ix] = 2.5f;
                        }
                        if (pos[iy] < -0.5f) {
                            pos[iy] = -0.5f;
                        }
                        if (pos[iy] > 4.5f) {
                            pos[iy] = 4.5f;
                        }
                    } else if (2.0f == self->size[self->cur * 3 + 1]) {
                        if (pos[ix] < -1.0f) {
                            pos[ix] = -1.0f;
                        }
                        if (pos[ix] > 3.0f) {
                            pos[ix] = 3.0f;
                        }
                        if (pos[iy] < 0.0f) {
                            pos[iy] = 0.0f;
                        }
                        if (pos[iy] > 4.0f) {
                            pos[iy] = 4.0f;
                        }
                    } else if (2.0f == self->size[self->cur * 3 + 2]) {
                        if (pos[ix] < -1.0f) {
                            pos[ix] = -1.0f;
                        }
                        if (pos[ix] > 3.0f) {
                            pos[ix] = 3.0f;
                        }
                        if (pos[iy] < -0.5f) {
                            pos[iy] = -0.5f;
                        }
                        if (pos[iy] > 4.5f) {
                            pos[iy] = 4.5f;
                        }
                    } else if (3.0f == self->size[self->cur * 3 + 1]) {
                        if (pos[ix] < -1.0f) {
                            pos[ix] = -1.0f;
                        }
                        if (pos[ix] > 3.0f) {
                            pos[ix] = 3.0f;
                        }
                        if (pos[iy] < 0.0f) {
                            pos[iy] = 0.0f;
                        }
                        if (pos[iy] > 3.5f) {
                            pos[iy] = 3.5f;
                        }
                    } else {
                        if (pos[ix] < -1.0f) {
                            pos[ix] = -1.0f;
                        }
                        if (pos[ix] > 3.0f) {
                            pos[ix] = 3.0f;
                        }
                        if (pos[iy] < -0.5f) {
                            pos[iy] = -0.5f;
                        }
                        if (pos[iy] > 4.5f) {
                            pos[iy] = 4.5f;
                        }
                    }
                }
            } else {
                self->state++;
            }
            break;
        case 3:
            if (2.0f == self->size[self->cur * 3]) {
                if (self->pos[self->cur * 3] <= 0.0f) {
                    self->goalX = -0.5f;
                } else if (self->pos[self->cur * 3] <= 1.0f) {
                    self->goalX = 0.5f;
                } else if (self->pos[self->cur * 3] <= 2.0f) {
                    self->goalX = 1.5f;
                } else {
                    self->goalX = 2.5f;
                }
                if (self->pos[self->cur * 3 + 2] >= 0.0f) {
                    self->goalZ = 0.5f;
                } else if (self->pos[self->cur * 3 + 2] >= -1.0f) {
                    self->goalZ = -0.5f;
                } else if (self->pos[self->cur * 3 + 2] >= -2.0f) {
                    self->goalZ = -1.5f;
                } else if (self->pos[self->cur * 3 + 2] >= -3.0f) {
                    self->goalZ = -2.5f;
                } else {
                    self->goalZ = -3.5f;
                }
                self->count = 5;
                self->velX  = (self->goalX - self->pos[self->cur * 3]) / (f32) self->count;
                self->velZ  = (self->goalZ - self->pos[self->cur * 3 + 2]) / (f32) self->count;
                self->state++;
            } else if (2.0f == self->size[self->cur * 3 + 2]) {
                if (self->pos[self->cur * 3] <= -0.5f) {
                    self->goalX = -1.0f;
                } else if (self->pos[self->cur * 3] > 2.5f) {
                    self->goalX = 3.0f;
                } else if (self->pos[self->cur * 3] > 1.5f) {
                    self->goalX = 2.0f;
                } else if (self->pos[self->cur * 3] > 0.5f) {
                    self->goalX = 1.0f;
                } else {
                    self->goalX = 0.0f;
                }
                if (self->pos[self->cur * 3 + 2] >= -0.5f) {
                    self->goalZ = 0.0f;
                } else if (self->pos[self->cur * 3 + 2] >= -1.5f) {
                    self->goalZ = -1.0f;
                } else if (self->pos[self->cur * 3 + 2] < -2.5f) {
                    self->goalZ = -3.0f;
                } else {
                    self->goalZ = -2.0f;
                }
                self->count = 5;
                self->velX  = (self->goalX - self->pos[self->cur * 3]) / (f32) self->count;
                self->velZ  = (self->goalZ - self->pos[self->cur * 3 + 2]) / (f32) self->count;
                self->state++;
            } else {
                if (self->pos[self->cur * 3] <= -0.5f) {
                    self->goalX = -1.0f;
                } else if (self->pos[self->cur * 3] > 2.5f) {
                    self->goalX = 3.0f;
                } else if (self->pos[self->cur * 3] > 1.5f) {
                    self->goalX = 2.0f;
                } else if (self->pos[self->cur * 3] > 0.5f) {
                    self->goalX = 1.0f;
                } else {
                    self->goalX = 0.0f;
                }
                if (self->pos[self->cur * 3 + 2] >= 0.0f) {
                    self->goalZ = 0.5f;
                } else if (self->pos[self->cur * 3 + 2] >= -1.0f) {
                    self->goalZ = -0.5f;
                } else if (self->pos[self->cur * 3 + 2] >= -2.0f) {
                    self->goalZ = -1.5f;
                } else if (self->pos[self->cur * 3 + 2] >= -3.0f) {
                    self->goalZ = -2.5f;
                } else {
                    self->goalZ = -3.5f;
                }
                self->count = 5;
                self->velX  = (self->goalX - self->pos[self->cur * 3]) / (f32) self->count;
                self->velZ  = (self->goalZ - self->pos[self->cur * 3 + 2]) / (f32) self->count;
                self->state++;
            }
            break;
        case 4:
            self->count--;
            if (self->count >= 0) {
                self->pos[self->cur * 3] += self->velX;
                self->pos[self->cur * 3 + 2] += self->velZ;
            } else {
                self->pos[self->cur * 3]     = self->goalX;
                self->pos[self->cur * 3 + 2] = self->goalZ;
                self->speed[self->cur]       = 0.0f;
                self->state++;
            }
            break;
        case 5: {
            s32 done = 1;
            s32 k;

            for (k = 0; k < 26; k++) {
                if (func_ov030_021ff438(self, k) == 0) {
                    done = 0;
                }
            }
            if (done != 0) {
                func_0200a060(data_020fdc60, 1, 0x31);
                self->state = 1;
            }
        } break;
        case 100:
            if (func_020097dc(data_020fd85a) != 0) {
                if (func_ov030_02200648(self, &hit) != 0) {
                    f32 *pos;
                    f32 dz;
                    f32 dy;
                    f32 ex;
                    f32 ey;
                    f32 ez;
                    f32 w;
                    f32 h;
                    f32 d;
                    s32 iy;
                    int ix;
                    s32 q;
                    s32 p;
                    s16 i;

                    ix  = self->cur * 3 + 2;
                    pos = self->pos;
                    iy  = self->cur * 3 + 1;
                    if (2.0f == self->size[self->cur * 3]) {
                        if (pos[ix] < -3.5f) {
                            pos[ix] = -3.5f;
                        }
                        if (pos[ix] > -0.5f) {
                            pos[ix] = -0.5f;
                        }
                        if (pos[iy] < -0.5f) {
                            pos[iy] = -0.5f;
                        }
                        if (pos[iy] > 4.5f) {
                            pos[iy] = 4.5f;
                        }
                    } else if (2.0f == self->size[iy]) {
                        if (pos[ix] < -3.5f) {
                            pos[ix] = -3.5f;
                        }
                        if (pos[ix] > -0.5f) {
                            pos[ix] = -0.5f;
                        }
                        if (pos[iy] < 0.0f) {
                            pos[iy] = 0.0f;
                        }
                        if (pos[iy] > 4.0f) {
                            pos[iy] = 4.0f;
                        }
                    } else if (2.0f == self->size[ix]) {
                        if (pos[ix] < -3.0f) {
                            pos[ix] = -3.0f;
                        }
                        if (pos[ix] > -1.0f) {
                            pos[ix] = -1.0f;
                        }
                        if (pos[iy] < -0.5f) {
                            pos[iy] = -0.5f;
                        }
                        if (pos[iy] > 4.5f) {
                            pos[iy] = 4.5f;
                        }
                    } else if (3.0f == self->size[iy]) {
                        if (pos[ix] < -3.5f) {
                            pos[ix] = -3.5f;
                        }
                        if (pos[ix] > -0.5f) {
                            pos[ix] = -0.5f;
                        }
                        if (pos[iy] < 0.0f) {
                            pos[iy] = 0.0f;
                        }
                        if (pos[iy] > 3.5) {
                            pos[iy] = 3.5f;
                        }
                    } else {
                        if (pos[ix] < -3.5f) {
                            pos[ix] = -3.5f;
                        }
                        if (pos[ix] > -0.5f) {
                            pos[ix] = -0.5f;
                        }
                        if (pos[iy] < -0.5f) {
                            pos[iy] = -0.5f;
                        }
                        if (pos[iy] > 4.5f) {
                            pos[iy] = 4.5f;
                        }
                    }
                    dz = 0.1f * ((f32) hit.z / 4096.0f - pos[ix]);
                    dy = 0.1f * ((f32) hit.y / 4096.0f - pos[iy]);
                    if (dz > 0.01f) {
                        dz = 0.01f;
                    }
                    if (dz < -0.01f) {
                        dz = -0.01f;
                    }
                    if (dy > 0.01f) {
                        dy = 0.01f;
                    }
                    if (dy < -0.01f) {
                        dy = -0.01f;
                    }
                    for (n = 0; n < 10; n++) {
                        if (n % 2 != 0) {
                            pos[ix] += dz;
                        } else {
                            pos[iy] += dy;
                        }
                        for (i = 0; i < 26; i++) {
                            if (i != self->cur) {
                                p  = i * 3;
                                q  = self->cur * 3;
                                ex = (f32) func_020d5a54((f64) (self->pos[p] - self->pos[q]));
                                ey = (f32) func_020d5a54((f64) (self->pos[p + 1] - self->pos[q + 1]));
                                ez = (f32) func_020d5a54((f64) (self->pos[p + 2] - self->pos[q + 2]));

                                w = h = d = 1.0f;
                                if (2.0f == self->size[q]) {
                                    w += 0.5f;
                                }
                                if (2.0f == self->size[q + 1]) {
                                    h += 0.5f;
                                }
                                if (2.0f == self->size[q + 2]) {
                                    d += 0.5f;
                                }
                                if (2.0f == self->size[p]) {
                                    w += 0.5f;
                                }
                                if (2.0f == self->size[p + 1]) {
                                    h += 0.5f;
                                }
                                if (2.0f == self->size[p + 2]) {
                                    d += 0.5f;
                                }
                                if (3.0f == self->size[q + 1]) {
                                    h += 1.0f;
                                }
                                if (3.0f == self->size[p + 1]) {
                                    h += 1.0f;
                                }
                                w -= 0.01f;
                                h -= 0.01f;
                                d -= 0.01f;
                                if (ex < w && ey < h && ez < d) {
                                    if (n % 2 != 0) {
                                        pos[ix] -= dz;
                                    } else {
                                        pos[iy] -= dy;
                                    }
                                    i = 26;
                                }
                            }
                        }
                    }
                }
            } else {
                self->state = 3;
            }
            break;
        case 200:
            startTimer++;
            if (startTimer > 0) {
                startTimer = 0;
                func_02064dc4(self);
                self->state = 199;
            }
            break;
        case 199: {
            waitTimer++;
            if (waitTimer > 120) {
                waitTimer   = 0;
                self->state = 201;
            }
            break;
        }
        case 201:
            fadeTimer++;
            if (fadeTimer > 4) {
                s16 step = self->step;

                fadeTimer  = 0;
                self->step = step - 6;
            }
            if (self->step <= 1) {
                self->step  = 0;
                self->state = 202;
                self->time  = 0.0f;
                fadeTimer   = 0;
                {
                    Vec3f value;

                    self->eyeCurve.Reserve(4);
                    func_020992f8(&value, (f32) self->eye.x / 4096.0f, (f32) self->eye.y / 4096.0f,
                                  (f32) self->eye.z / 4096.0f);
                    func_ov030_021ff32c(&self->eyeCurve, value, 0.0f);
                    func_020992f8(&value, -1.0f, 1.0f, 0.0f);
                    func_ov030_021ff32c(&self->eyeCurve, value, 45.0f);
                    func_020992f8(&value, -1.0f, 1.0f, 0.0f);
                    func_ov030_021ff32c(&self->eyeCurve, value, 60.0f);
                }
                {
                    Vec3f value;

                    self->targetCurve.Reserve(4);
                    func_020992f8(&value, (f32) self->target.x / 4096.0f, (f32) self->target.y / 4096.0f,
                                  (f32) self->target.z / 4096.0f);
                    func_ov030_021ff32c(&self->targetCurve, value, 0.0f);
                    func_020992f8(&value, -1.0f, 1.0f, -3.5f);
                    func_ov030_021ff32c(&self->targetCurve, value, 45.0f);
                    func_020992f8(&value, -1.0f, 1.0f, -3.5f);
                    func_ov030_021ff32c(&self->targetCurve, value, 60.0f);
                }
            }
            break;
        case 202: {
            Vec3f value;

            self->eyeCurve.Sample(self->time, &value);
            func_0209956c(&value, &self->eye);
            self->targetCurve.Sample(self->time, &value);
            func_0209956c(&value, &self->target);
            self->time += 1.0f;
            if (self->time > 60.0f) {
                self->time  = 0.0f;
                self->state = 203;
            }
        } break;
        case 203:
            self->state = 204;
            break;
        case 204:
            self->state = 205;
            break;
        case 205:
            func_02026c20(self->unk_00C, 0x3C);
            return 1;
    }
    return 0;
}

struct WindowOv030 {
    s32 width;
    s32 unk_04;
    s32 height;
    s32 unk_0C;
    s32 unk_10[6];

    WindowOv030() {
        width  = 0xE0;
        unk_04 = 0;
        unk_0C = 0x20;
        height = 0x100;
    }
    ~WindowOv030();
};
static WindowOv030 window;
