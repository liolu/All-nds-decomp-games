#include "m2c.h"

struct Vec3f;

extern "C" {
void func_020991fc(Vec3f *);
void func_02099200(Vec3f *, const Vec3f *);
void func_020992fc(Vec3f *);
void func_02099300(Vec3f *, f32, f32, f32);
void func_02099414(Vec3f *, const Vec3f *);
}

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Vec3f {
    s32 x;
    s32 y;
    s32 z;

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
    s32 value[3];
    f32 time;
};

struct Curve;
struct Obj;

extern "C" {
Vec3f func_02099430(const Vec3f *, const Vec3f *);
Vec3f func_02099478(const Vec3f *, const Vec3f *);
Vec3f func_020994c0(const Vec3f *, f32);
void func_02099574(const Vec3f *, Vec3 *);
void func_ov040_021ffd04(Curve *, Vec3f, f32);
void func_ov040_021ffcf0(void *);
void func_ov040_021fcc48(void *);
void *func_020dbbf4(s32, s32, s32, void (*)(void *), void (*)(void *));
s32 func_020dbe48(void *, s32, s32, void (*)(void *));
f64 func_020d5d40(f64);
s32 func_020097c4(void *);
s32 func_02026c78(void *, s32);
s32 func_02026d00(void *, s32);
void func_020265b8(void *, s32);
void func_02026f48(void *, s32);
void func_02064fcc(Obj *, s32, s32);
void func_02065278(Obj *);
void func_02065294(Obj *);
s32 func_020819a0(void *, s32);
s32 func_ov040_021ffe10(Obj *, int);
s32 func_ov040_02200578(Obj *, Vec3 *);
s32 func_ov040_02200ad4(Obj *, Vec3 *);
s32 func_ov040_02200ca8(Obj *, Vec3 *);
extern u8 data_020fdd5a[];
extern u8 data_0210bc88[];
}

struct Curve {
    Key *keys;
    s32 capacity;
    s32 count;

    void Clear() {
        func_020dbe48(keys, 0x10, 8, func_ov040_021fcc48);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }
    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020dbbf4(n, 0x10, 8, func_ov040_021ffcf0, func_ov040_021fcc48);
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
    u8 unk_0000[0xC];
    u8 unk_000C[0x2A0];
    s16 kind;
    s16 mode;
    Vec3 eye;
    Vec3 target;
    u8 unk_02C8[0x176];
    s16 state;
    s16 timer;
    s16 alpha;
    u8 unk_0444[4];
    s16 index;
    f32 pos[270];
    f32 size[270];
    f32 rot[270];
    f32 stepX;
    f32 stepY;
    f32 stepZ;
    f32 goalX;
    f32 goalY;
    f32 goalZ;
    f32 speed[90];
    f32 spin[90];
    u8 unk_13DC[2];
    u8 falling;
    s16 gray;
    u8 unk_13E2[0x45A];
    Curve eyeCurve;
    Curve targetCurve;
    f32 time;
    u8 unk_1858[0xA];
    s16 menuStep;
    s16 misses;
    s16 menuKind;
};

extern "C" s32 func_ov040_021fdd70(Obj *self) {
    Vec3 hit;
    s16 i;
    f32 *posA;
    f32 *posB;
    s16 j;
    f32 daA;
    f32 dbA;
    f32 dxA;
    f32 dyA;
    f32 dzA;
    f32 wA;
    f32 hA;
    f32 lA;
    s32 aA;
    s32 bA;
    f32 daB;
    f32 dbB;
    f32 dxB;
    f32 dyB;
    f32 dzB;
    f32 wB;
    f32 hB;
    f32 lB;
    s32 aB;
    s32 bB;
    s32 ixA;
    s32 iyA;
    s32 iyB;
    s32 izB;

    switch (self->state) {
        case 0:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->state++;
            }
            break;
        case 1: {
            s32 done = 1;

            if (self->kind == 0) {
                for (int i = 0; i < 72; i++) {
                    if (i % 6 == 0 || i % 6 == 5) {
                        continue;
                    }
                    if (self->pos[i * 3 + 1] > -1.0f) {
                        done = 0;
                        break;
                    }
                }
            } else {
                done = 0;
                if (self->misses >= 5) {
                    self->mode     = 3;
                    self->menuStep = 0;
                    self->menuKind = 1;
                    self->misses   = 0;
                }
            }
            if (done != 0) {
                func_02026c78(self->unk_000C, 0x3C);
                func_020265b8(self->unk_000C, -1);
                self->timer = 0;
                self->state = 200;
                func_02026f48(self->unk_000C, 0);
                break;
            }
            self->index = func_ov040_02200578(self, &hit);
            if (self->index == -1) {
                break;
            }
            if (self->index % 6 == 0 || self->index % 6 == 5) {
                break;
            }
            if (self->index > 72) {
                break;
            }
            if (self->falling == 0) {
                self->falling = 1;
                break;
            }
            func_02064fcc(self, 1, 0x12);
            {
                f32 *pos = self->pos;
                s32 iz   = self->index * 3 + 2;

                if (pos[iz] < 1.0f) {
                    if (self->kind == 0) {
                        pos[iz] += 1.0f;
                    } else {
                        pos[iz] += 0.05f;
                        if (pos[iz] >= 0.9f) {
                            pos[iz] = 0.9f;
                        }
                    }
                }
            }
            break;
        }
        case 2:
            if (func_020097c4(data_020fdd5a) != 0) {
                if (func_ov040_02200ad4(self, &hit) != 0) {
                    posA = self->pos;
                    ixA  = self->index * 3;
                    iyA  = self->index * 3 + 1;

                    if (self->size[self->index * 3] == 2.0f) {
                        if (posA[ixA] < -0.5f) {
                            posA[ixA] = -0.5f;
                        }
                        if (posA[ixA] > 2.5f) {
                            posA[ixA] = 2.5f;
                        }
                        if (posA[iyA] < -0.5f) {
                            posA[iyA] = -0.5f;
                        }
                        if (posA[iyA] > 4.5f) {
                            posA[iyA] = 4.5f;
                        }
                    } else if (self->size[self->index * 3 + 1] == 2.0f) {
                        if (posA[ixA] < -1.0f) {
                            posA[ixA] = -1.0f;
                        }
                        if (posA[ixA] > 3.0f) {
                            posA[ixA] = 3.0f;
                        }
                        if (posA[iyA] < 0.0f) {
                            posA[iyA] = 0.0f;
                        }
                        if (posA[iyA] > 4.0f) {
                            posA[iyA] = 4.0f;
                        }
                    } else if (self->size[self->index * 3 + 2] == 2.0f) {
                        if (posA[ixA] < -1.0f) {
                            posA[ixA] = -1.0f;
                        }
                        if (posA[ixA] > 3.0f) {
                            posA[ixA] = 3.0f;
                        }
                        if (posA[iyA] < -0.5f) {
                            posA[iyA] = -0.5f;
                        }
                        if (posA[iyA] > 4.5f) {
                            posA[iyA] = 4.5f;
                        }
                    } else if (self->size[self->index * 3 + 1] == 4.0f) {
                        if (posA[ixA] < -1.0f) {
                            posA[ixA] = -1.0f;
                        }
                        if (posA[ixA] > 3.0f) {
                            posA[ixA] = 3.0f;
                        }
                        if (posA[iyA] < 0.0f) {
                            posA[iyA] = 0.0f;
                        }
                        if (posA[iyA] > 3.0f) {
                            posA[iyA] = 3.0f;
                        }
                    } else {
                        if (posA[ixA] < -1.0f) {
                            posA[ixA] = -1.0f;
                        }
                        if (posA[ixA] > 3.0f) {
                            posA[ixA] = 3.0f;
                        }
                        if (posA[iyA] < -0.5f) {
                            posA[iyA] = -0.5f;
                        }
                        if (posA[iyA] > 4.5f) {
                            posA[iyA] = 4.5f;
                        }
                    }
                    daA = 0.1f * ((f32) hit.x / 4096.0f - posA[ixA]);
                    dbA = 0.1f * ((f32) hit.y / 4096.0f - posA[iyA]);
                    if (daA > 0.01f) {
                        daA = 0.01f;
                    }
                    if (daA < -0.01f) {
                        daA = -0.01f;
                    }
                    if (dbA > 0.01f) {
                        dbA = 0.01f;
                    }
                    if (dbA < -0.01f) {
                        dbA = -0.01f;
                    }
                    for (i = 0; i < 10; i++) {
                        if (i % 2 != 0) {
                            posA[ixA] += daA;
                        } else {
                            posA[iyA] += dbA;
                        }
                        for (j = 0; j < 90; j++) {

                            if (j == self->index) {
                                continue;
                            }
                            aA  = self->index * 3;
                            bA  = j * 3;
                            dxA = func_020d5d40(self->pos[bA] - self->pos[aA]);
                            dyA = func_020d5d40(self->pos[bA + 1] - self->pos[aA + 1]);
                            dzA = func_020d5d40(self->pos[bA + 2] - self->pos[aA + 2]);
                            wA = hA = lA = 1.0f;
                            if (self->size[aA] == 2.0f) {
                                wA += 0.5f;
                            }
                            if (self->size[aA + 1] == 2.0f) {
                                hA += 0.5f;
                            }
                            if (self->size[aA + 2] == 2.0f) {
                                lA += 0.5f;
                            }
                            if (self->size[bA] == 2.0f) {
                                wA += 0.5f;
                            }
                            if (self->size[bA + 1] == 2.0f) {
                                hA += 0.5f;
                            }
                            if (self->size[bA + 2] == 2.0f) {
                                lA += 0.5f;
                            }
                            if (self->size[aA + 1] == 4.0f) {
                                hA += 1.5f;
                            }
                            if (self->size[bA + 1] == 4.0f) {
                                hA += 1.5f;
                            }
                            wA -= 0.01f;
                            hA -= 0.01f;
                            lA -= 0.01f;
                            if (dxA < wA && dyA < hA && dzA < lA) {
                                if (i % 2 != 0) {
                                    posA[ixA] -= daA;
                                } else {
                                    posA[iyA] -= dbA;
                                }
                                j = 90;
                            }
                        }
                    }
                }
            } else {
                self->state++;
            }
            break;
        case 3:
            if (self->size[self->index * 3] == 2.0f) {
                if (self->pos[self->index * 3] <= 0.0f) {
                    self->goalX = -0.5f;
                } else if (self->pos[self->index * 3] <= 1.0f) {
                    self->goalX = 0.5f;
                } else if (self->pos[self->index * 3] <= 2.0f) {
                    self->goalX = 1.5f;
                } else {
                    self->goalX = 2.5f;
                }
                if (self->pos[self->index * 3 + 2] >= 0.0f) {
                    self->goalZ = 0.5f;
                } else if (self->pos[self->index * 3 + 2] >= -1.0f) {
                    self->goalZ = -0.5f;
                } else if (self->pos[self->index * 3 + 2] >= -2.0f) {
                    self->goalZ = -1.5f;
                } else if (self->pos[self->index * 3 + 2] >= -3.0f) {
                    self->goalZ = -2.5f;
                } else {
                    self->goalZ = -3.5f;
                }
                self->timer = 5;
                self->stepX = (self->goalX - self->pos[self->index * 3]) / (f32) self->timer;
                self->stepZ = (self->goalZ - self->pos[self->index * 3 + 2]) / (f32) self->timer;
                self->state++;
            } else if (self->size[self->index * 3 + 2] == 2.0f) {
                if (self->pos[self->index * 3] <= -0.5f) {
                    self->goalX = -1.0f;
                } else if (self->pos[self->index * 3] > 2.5f) {
                    self->goalX = 3.0f;
                } else if (self->pos[self->index * 3] > 1.5f) {
                    self->goalX = 2.0f;
                } else if (self->pos[self->index * 3] > 0.5f) {
                    self->goalX = 1.0f;
                } else {
                    self->goalX = 0.0f;
                }
                if (self->pos[self->index * 3 + 2] >= -0.5f) {
                    self->goalZ = 0.0f;
                } else if (self->pos[self->index * 3 + 2] >= -1.5f) {
                    self->goalZ = -1.0f;
                } else if (self->pos[self->index * 3 + 2] < -2.5f) {
                    self->goalZ = -3.0f;
                } else {
                    self->goalZ = -2.0f;
                }
                self->timer = 5;
                self->stepX = (self->goalX - self->pos[self->index * 3]) / (f32) self->timer;
                self->stepZ = (self->goalZ - self->pos[self->index * 3 + 2]) / (f32) self->timer;
                self->state++;
            } else {
                if (self->pos[self->index * 3] <= -0.5f) {
                    self->goalX = -1.0f;
                } else if (self->pos[self->index * 3] > 2.5f) {
                    self->goalX = 3.0f;
                } else if (self->pos[self->index * 3] > 1.5f) {
                    self->goalX = 2.0f;
                } else if (self->pos[self->index * 3] > 0.5f) {
                    self->goalX = 1.0f;
                } else {
                    self->goalX = 0.0f;
                }
                if (self->pos[self->index * 3 + 2] >= 0.0f) {
                    self->goalZ = 0.5f;
                } else if (self->pos[self->index * 3 + 2] >= -1.0f) {
                    self->goalZ = -0.5f;
                } else if (self->pos[self->index * 3 + 2] >= -2.0f) {
                    self->goalZ = -1.5f;
                } else if (self->pos[self->index * 3 + 2] >= -3.0f) {
                    self->goalZ = -2.5f;
                } else {
                    self->goalZ = -3.5f;
                }
                self->timer = 5;
                self->stepX = (self->goalX - self->pos[self->index * 3]) / (f32) self->timer;
                self->stepZ = (self->goalZ - self->pos[self->index * 3 + 2]) / (f32) self->timer;
                self->state++;
            }
            break;
        case 4:
            self->timer--;
            if (self->timer >= 0) {
                self->pos[self->index * 3] += self->stepX;
                self->pos[self->index * 3 + 2] += self->stepZ;
            } else {
                self->pos[self->index * 3]     = self->goalX;
                self->pos[self->index * 3 + 2] = self->goalZ;
                self->speed[self->index]       = 0.0f;
                self->state++;
            }
            break;
        case 5: {
            s32 done = 1;

            for (i = 0; i < 72; i++) {
                if (i % 6 == 0 || i % 6 == 5) {
                    continue;
                }
                done = (done & func_ov040_021ffe10(self, i)) ? 1 : 0;
            }
            if (done != 0) {
                self->state = 1;
            }
            break;
        }
        case 100:
            if (func_020097c4(data_020fdd5a) != 0) {
                if (func_ov040_02200ca8(self, &hit) != 0) {
                    izB  = self->index * 3 + 2;
                    posB = self->pos;
                    iyB  = self->index * 3 + 1;

                    if (self->size[self->index * 3] == 2.0f) {
                        if (posB[izB] < -3.5f) {
                            posB[izB] = -3.5f;
                        }
                        if (posB[izB] > -0.5f) {
                            posB[izB] = -0.5f;
                        }
                        if (posB[iyB] < -0.5f) {
                            posB[iyB] = -0.5f;
                        }
                        if (posB[iyB] > 4.5f) {
                            posB[iyB] = 4.5f;
                        }
                    } else if (self->size[self->index * 3 + 1] == 2.0f) {
                        if (posB[izB] < -3.5f) {
                            posB[izB] = -3.5f;
                        }
                        if (posB[izB] > -0.5f) {
                            posB[izB] = -0.5f;
                        }
                        if (posB[iyB] < 0.0f) {
                            posB[iyB] = 0.0f;
                        }
                        if (posB[iyB] > 4.0f) {
                            posB[iyB] = 4.0f;
                        }
                    } else if (self->size[self->index * 3 + 2] == 2.0f) {
                        if (posB[izB] < -3.0f) {
                            posB[izB] = -3.0f;
                        }
                        if (posB[izB] > -1.0f) {
                            posB[izB] = -1.0f;
                        }
                        if (posB[iyB] < -0.5f) {
                            posB[iyB] = -0.5f;
                        }
                        if (posB[iyB] > 4.5f) {
                            posB[iyB] = 4.5f;
                        }
                    } else if (self->size[self->index * 3 + 1] == 4.0f) {
                        if (posB[izB] < -3.5f) {
                            posB[izB] = -3.5f;
                        }
                        if (posB[izB] > -0.5f) {
                            posB[izB] = -0.5f;
                        }
                        if (posB[iyB] < 0.0f) {
                            posB[iyB] = 0.0f;
                        }
                        if (posB[iyB] > 3.0) {
                            posB[iyB] = 3.0f;
                        }
                    } else {
                        if (posB[izB] < -3.5f) {
                            posB[izB] = -3.5f;
                        }
                        if (posB[izB] > -0.5f) {
                            posB[izB] = -0.5f;
                        }
                        if (posB[iyB] < -0.5f) {
                            posB[iyB] = -0.5f;
                        }
                        if (posB[iyB] > 4.5f) {
                            posB[iyB] = 4.5f;
                        }
                    }
                    daB = 0.1f * ((f32) hit.z / 4096.0f - posB[izB]);
                    dbB = 0.1f * ((f32) hit.y / 4096.0f - posB[iyB]);
                    if (daB > 0.01f) {
                        daB = 0.01f;
                    }
                    if (daB < -0.01f) {
                        daB = -0.01f;
                    }
                    if (dbB > 0.01f) {
                        dbB = 0.01f;
                    }
                    if (dbB < -0.01f) {
                        dbB = -0.01f;
                    }
                    for (i = 0; i < 10; i++) {
                        if (i % 2 != 0) {
                            posB[izB] += daB;
                        } else {
                            posB[iyB] += dbB;
                        }
                        for (j = 0; j < 90; j++) {

                            if (j == self->index) {
                                continue;
                            }
                            aB  = self->index * 3;
                            bB  = j * 3;
                            dxB = func_020d5d40(self->pos[bB] - self->pos[aB]);
                            dyB = func_020d5d40(self->pos[bB + 1] - self->pos[aB + 1]);
                            dzB = func_020d5d40(self->pos[bB + 2] - self->pos[aB + 2]);
                            wB = hB = lB = 1.0f;
                            if (self->size[aB] == 2.0f) {
                                wB += 0.5f;
                            }
                            if (self->size[aB + 1] == 2.0f) {
                                hB += 0.5f;
                            }
                            if (self->size[aB + 2] == 2.0f) {
                                lB += 0.5f;
                            }
                            if (self->size[bB] == 2.0f) {
                                wB += 0.5f;
                            }
                            if (self->size[bB + 1] == 2.0f) {
                                hB += 0.5f;
                            }
                            if (self->size[bB + 2] == 2.0f) {
                                lB += 0.5f;
                            }
                            if (self->size[aB + 1] == 4.0f) {
                                hB += 1.5f;
                            }
                            if (self->size[bB + 1] == 4.0f) {
                                hB += 1.5f;
                            }
                            wB -= 0.01f;
                            hB -= 0.01f;
                            lB -= 0.01f;
                            if (dxB < wB && dyB < hB && dzB < lB) {
                                if (i % 2 != 0) {
                                    posB[izB] -= daB;
                                } else {
                                    posB[iyB] -= dbB;
                                }
                                j = 90;
                            }
                        }
                    }
                }
            } else {
                self->state = 3;
            }
            break;
        case 200:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                if (self->kind == 0) {
                    func_02065278(self);
                } else {
                    func_02065294(self);
                }
                self->state = 199;
            }
            break;
        case 199:
            if (self->gray < 31) {
                self->gray++;
            }
            self->timer++;
            if (self->timer > 120) {
                self->timer = 0;
                self->state = 205;
            }
            break;
        case 201:
            self->timer++;
            if (self->timer > 4) {
                self->alpha -= 6;
                self->timer = 0;
            }
            if (self->alpha <= 1) {
                self->alpha = 0;
                self->timer = 0;
                self->state = 202;
                self->time  = 0.0f;
                {
                    Vec3f value;

                    self->eyeCurve.Reserve(4);
                    func_02099300(&value, (f32) self->eye.x / 4096.0f, (f32) self->eye.y / 4096.0f,
                                  (f32) self->eye.z / 4096.0f);
                    func_ov040_021ffd04(&self->eyeCurve, value, 0.0f);
                    func_02099300(&value, -1.0f, 1.0f, 0.0f);
                    func_ov040_021ffd04(&self->eyeCurve, value, 45.0f);
                    func_02099300(&value, -1.0f, 1.0f, 0.0f);
                    func_ov040_021ffd04(&self->eyeCurve, value, 60.0f);
                }
                {
                    Vec3f value;

                    self->targetCurve.Reserve(4);
                    func_02099300(&value, (f32) self->target.x / 4096.0f, (f32) self->target.y / 4096.0f,
                                  (f32) self->target.z / 4096.0f);
                    func_ov040_021ffd04(&self->targetCurve, value, 0.0f);
                    func_02099300(&value, -1.0f, 1.0f, -3.5f);
                    func_ov040_021ffd04(&self->targetCurve, value, 45.0f);
                    func_02099300(&value, -1.0f, 1.0f, -3.5f);
                    func_ov040_021ffd04(&self->targetCurve, value, 60.0f);
                }
            }
            break;
        case 202: {
            Vec3f value;

            self->eyeCurve.Sample(self->time, &value);
            func_02099574(&value, &self->eye);
            self->targetCurve.Sample(self->time, &value);
            func_02099574(&value, &self->target);
            self->time += 1.0f;
            if (self->time > 60.0f) {
                self->time  = 0.0f;
                self->state = 203;
            }
            break;
        }
        case 203:
            self->state = 204;
            break;
        case 204:
            self->state = 205;
            break;
        case 205:
            func_02026d00(self->unk_000C, 0x3C);
            return 1;
    }
    if (self->falling != 0) {
        for (i = 0; i < 72; i++) {
            if (i % 6 == 0 || i % 6 == 5) {
                continue;
            }
            if (self->pos[i * 3 + 2] >= 1.0f) {
                func_ov040_021ffe10(self, i);
            } else if (i > 6) {
                s32 odd = (i / 6) & 1;

                if (odd != 0) {
                    if (self->pos[(i - 5) * 3 + 2] >= 1.0f && self->pos[(i - 6) * 3 + 2] >= 1.0f) {
                        func_ov040_021ffe10(self, i);
                    }
                } else if (odd == 0) {
                    if (self->pos[(i - 6) * 3 + 2] >= 1.0f && self->pos[(i - 7) * 3 + 2] >= 1.0f) {
                        func_ov040_021ffe10(self, i);
                    }
                }
            }
        }
    }
    return 0;
}
