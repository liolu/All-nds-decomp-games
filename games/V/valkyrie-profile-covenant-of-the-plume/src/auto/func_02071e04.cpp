/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x, y, z;
};

struct Color {
    s32 r, g, b, a;
};

typedef struct {
    s16 sin;
    s16 cos;
} SinCos;

struct Matrix43 {
    s32 m[3][4];
};

/* One particle; optional parts follow at the offsets kept by the emitter. */
struct Particle {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ s32 age;
    /* 0x10 */ Color color;
    /* 0x20 */ Vec3 velocity;
    /* 0x2C */ s32 spawnTimer;
};

struct MotionPart {
    /* 0x00 */ Vec3 accel;
    /* 0x0C */ Vec3 travel;
};

struct SwirlPart {
    /* 0x00 */ s32 pitch;
    /* 0x04 */ s32 yaw;
    /* 0x08 */ s32 pitchSpeed;
    /* 0x0C */ s32 yawSpeed;
    /* 0x10 */ s32 pitchAccel;
    /* 0x14 */ s32 yawAccel;
    /* 0x18 */ Vec3 radius;
    /* 0x24 */ Vec3 radiusSpeed;
    /* 0x30 */ Vec3 radiusAccel;
    /* 0x3C */ Vec3 offset;
};

struct ColorPart {
    /* 0x00 */ Color speed;
    /* 0x10 */ Color accel;
};

struct AnimPart {
    /* 0x00 */ Vec3 value;
    /* 0x0C */ Vec3 speed;
    /* 0x18 */ s32 timer;
    /* 0x1C */ u8 frame;
    /* 0x1D */ u8 reverse;
    /* 0x1E */ u8 loops;
};

struct AnimFrame {
    /* 0x00 */ s32 unk_00[2];
    /* 0x08 */ s32 time;
};

struct AnimInfo {
    /* 0x00 */ s32 unk_00[4];
    /* 0x10 */ s32 frameCount;
    /* 0x14 */ s32 mode;
    /* 0x18 */ s32 unk_18[6];
    /* 0x30 */ s32 framesOffset;
};

struct SpawnInfo {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Color color;
    /* 0x1C */ Vec3 velocity;
    /* 0x28 */ Vec3 accel;
    /* 0x34 */ s32 unk_34[16];
    /* 0x74 */ u8 flags;

    SpawnInfo() {
        flags = 0;
    }
};

struct Spawner {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void spawn(s32 count, const SpawnInfo *info);
};

struct Collider {
    virtual void f0();
    virtual void f1();
    virtual int update(const Matrix43 *matrix, Vec3 *pos, Color *color, const Vec3 *travel, s32 scale);
};

extern "C" {
void func_ov000_01ff846c(const Vec3 *src, Vec3 *dst, const Matrix43 *mtx);
void func_ov000_01ff85b0(const Vec3 *src, Vec3 *dst, const Matrix43 *mtx);
extern const SinCos data_0208ee10[];
}

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s64 Mul64(s64 a, s64 b) {
    return (a * b + 0x800) >> 12;
}

/* Angle in radians to a 16-bit angle. */
static inline s32 RadToIdx(s32 angle) {
    return (s32) ((0x28BE60DB9391LL * angle + 0x80000000LL) >> 44);
}

static inline s32 Sin(s32 idx) {
    return ((const SinCos *) ((const u8 *) data_0208ee10 + ((idx >> 2) & 0x3FFC)))->sin;
}

static inline s32 Cos(s32 idx) {
    return ((const SinCos *) ((const u8 *) data_0208ee10 + ((idx >> 2) & 0x3FFC)))->cos;
}

static inline void Scale(Vec3 *v, s32 k) {
    v->x = Mul(v->x, k);
    v->y = Mul(v->y, k);
    v->z = Mul(v->z, k);
}

struct BitArray {
    /* 0x00 */ void *vtable;
    /* 0x04 */ s32 refs;
    /* 0x08 */ u32 *words;
    /* 0x0C */ s32 wordCount;
    /* 0x10 */ u32 bitCount;

    void Clear(u32 i) {
        words[i >> 5] &= ~(1 << (i & 31));
    }
};

struct Emitter {
    /* 0x00 */ void *vtable;
    /* 0x04 */ s32 refs;
    /* 0x08 */ Spawner *spawner;
    /* 0x0C */ Collider *collider;
    /* 0x10 */ s32 spawnInterval;
    /* 0x14 */ s32 spawnSpeed;
    /* 0x18 */ s32 spawnCount;
    /* 0x1C */ u8 spawnFlags;
    /* 0x20 */ u8 *resource;
    /* 0x24 */ AnimInfo *anim;
    /* 0x28 */ s32 unk_28[2];
    /* 0x30 */ u8 animStopped;
    /* 0x31 */ u8 unk_31[3];
    /* 0x34 */ Matrix43 matrix;
    /* 0x64 */ s32 unk_64;
    /* 0x68 */ s32 count;
    /* 0x6C */ u8 *particles;
    /* 0x70 */ u8 stride;
    /* 0x71 */ u8 motionOffset;
    /* 0x72 */ u8 swirlOffset;
    /* 0x73 */ u8 colorOffset;
    /* 0x74 */ u8 animOffset;
    /* 0x75 */ u8 unk_75;
    /* 0x76 */ u8 unk_76;
    /* 0x77 */ u8 killMode;
    /* 0x78 */ s32 aliveCount;
    /* 0x7C */ s32 unk_7C;
    /* 0x80 */ BitArray used;
    /* 0x94 */ s32 limit;

    void Spawn(Particle *p) {
        SpawnInfo info;
        if (spawnFlags & 1) {
            info.flags |= 1;
            func_ov000_01ff846c(&p->pos, &info.pos, &matrix);
        }
        if (spawnFlags & 2) {
            info.flags |= 2;
            func_ov000_01ff85b0(&p->velocity, &info.velocity, &matrix);
            Scale(&info.velocity, spawnSpeed);
        }
        if (motionOffset != 0 && (spawnFlags & 4)) {
            MotionPart *motion = (MotionPart *) ((u8 *) p + motionOffset);
            info.flags |= 4;
            func_ov000_01ff85b0(&motion->accel, &info.accel, &matrix);
            Scale(&info.accel, spawnSpeed);
        }
        if (spawnFlags & 8) {
            info.flags |= 8;
            info.color.r = p->color.r;
            info.color.g = p->color.g;
            info.color.b = p->color.b;
            info.color.a = p->color.a;
        }
        spawner->spawn(spawnCount, &info);
    }

    void Kill(Particle *p, u32 index) {
        used.Clear(index);
        if (spawner != 0 && spawnInterval == 0) {
            Spawn(p);
        }
    }

    s32 Height(const Vec3 *v) {
        return matrix.m[1][3] +
               (s32) (((s64) matrix.m[1][0] * v->x + (s64) matrix.m[1][1] * v->y + (s64) matrix.m[1][2] * v->z + 0x800) >> 12);
    }
};

extern "C" s32 func_02071e04(Emitter *self, s32 dt) {
    AnimInfo *anim    = self->anim;
    AnimFrame *frames = anim == 0 ? 0 : (AnimFrame *) (self->resource + anim->framesOffset);
    s32 alive         = 0;
    s32 words         = self->used.wordCount;
    s32 index         = 0;
    for (s32 i = 0; i < words; i++) {
        u32 bits = self->used.words[i];

        if (bits == 0) {
            index += 32;
            continue;
        }
        for (s32 bit = 32; bit > 0; bit--, bits >>= 1, index++) {
            if (!(bits & 1)) {
                continue;
            }
            alive++;
            Particle *p = (Particle *) (self->particles + index * self->stride);

            if (self->motionOffset != 0) {
                MotionPart *motion = (MotionPart *) ((u8 *) p + self->motionOffset);
                s32 old;
                s32 d;

                old           = p->velocity.x;
                p->velocity.x = old + Mul(motion->accel.x, dt);
                d             = Mul(old, dt);
                p->pos.x += d;
                motion->travel.x += d;
                old           = p->velocity.y;
                p->velocity.y = old + Mul(motion->accel.y, dt);
                d             = Mul(old, dt);
                p->pos.y += d;
                motion->travel.y += d;
                old           = p->velocity.z;
                p->velocity.z = old + Mul(motion->accel.z, dt);
                d             = Mul(old, dt);
                p->pos.z += d;
                motion->travel.z += d;
            } else {
                p->pos.x += Mul(p->velocity.x, dt);
                p->pos.y += Mul(p->velocity.y, dt);
                p->pos.z += Mul(p->velocity.z, dt);
            }
            if (self->swirlOffset != 0) {
                SwirlPart *swirl = (SwirlPart *) ((u8 *) p + self->swirlOffset);
                s32 offset;
                s32 dx;
                s32 dy;
                s32 dz;

                swirl->pitch += Mul(swirl->pitchSpeed, dt);
                swirl->pitchSpeed += Mul(swirl->pitchAccel, dt);
                s32 pitch = RadToIdx(-swirl->pitch);
                swirl->yaw += Mul(swirl->yawSpeed, dt);
                swirl->yawSpeed += Mul(swirl->yawAccel, dt);
                s32 sinPitch = Sin(pitch);
                s32 cosPitch = Cos(pitch);
                s32 yaw      = RadToIdx(swirl->yaw);
                s32 sinYaw   = Sin(yaw);
                s32 cosYaw   = Cos(yaw);

                swirl->radius.x += Mul(swirl->radiusSpeed.x, dt);
                swirl->radiusSpeed.x += Mul(swirl->radiusAccel.x, dt);
                offset          = Mul64(cosPitch, Mul64(swirl->radius.x, sinYaw));
                dx              = offset - swirl->offset.x;
                swirl->offset.x = offset;
                p->pos.x += dx;
                swirl->radius.y += Mul(swirl->radiusSpeed.y, dt);
                swirl->radiusSpeed.y += Mul(swirl->radiusAccel.y, dt);
                offset          = Mul(swirl->radius.y, sinPitch);
                dy              = offset - swirl->offset.y;
                swirl->offset.y = offset;
                p->pos.y += dy;
                swirl->radius.z += Mul(swirl->radiusSpeed.z, dt);
                swirl->radiusSpeed.z += Mul(swirl->radiusAccel.z, dt);
                offset          = Mul64(cosPitch, Mul64(swirl->radius.z, cosYaw));
                dz              = offset - swirl->offset.z;
                swirl->offset.z = offset;
                p->pos.z += dz;
                if (self->motionOffset != 0) {
                    MotionPart *motion = (MotionPart *) ((u8 *) p + self->motionOffset);
                    motion->travel.x += dx;
                    motion->travel.y += dy;
                    motion->travel.z += dz;
                }
            }
            if (self->colorOffset != 0) {
                ColorPart *color = (ColorPart *) ((u8 *) p + self->colorOffset);

                p->color.r += Mul(color->speed.r, dt);
                color->speed.r += Mul(color->accel.r, dt);
                p->color.g += Mul(color->speed.g, dt);
                color->speed.g += Mul(color->accel.g, dt);
                p->color.b += Mul(color->speed.b, dt);
                color->speed.b += Mul(color->accel.b, dt);
                p->color.a += Mul(color->speed.a, dt);
                color->speed.a += Mul(color->accel.a, dt);
            }
            if (self->animOffset != 0 && frames != 0) {
                AnimPart *part = (AnimPart *) ((u8 *) p + self->animOffset);

                if (self->animStopped == 0) {
                    part->timer -= dt;
                    s32 frame = part->frame;
                    while (part->timer <= 0) {
                        frame += part->reverse ? -1 : 1;
                        if (frame >= anim->frameCount) {
                            switch (anim->mode) {
                                case 1:
                                    frame = 0;
                                    break;
                                case 2:
                                    part->reverse = 1;
                                    frame--;
                                    break;
                                case 0:
                                    frame--;
                                    break;
                            }
                            part->loops++;
                        } else if (frame < 0) {
                            frame         = 0;
                            part->reverse = 0;
                            part->loops++;
                        }
                        part->frame = frame;
                        part->timer += frames[frame].time;
                        if (frame > 0) {
                            part->timer -= frames[frame - 1].time;
                        }
                    }
                }
                part->value.x += Mul(part->speed.x, dt);
                part->value.y += Mul(part->speed.y, dt);
                part->value.z += Mul(part->speed.z, dt);
            }
            switch (self->killMode) {
                case 0:
                    break;
                case 1:
                    p->age += dt;
                    if (p->age >= self->limit) {
                        self->Kill(p, index);
                        continue;
                    }
                    break;
                case 2: {
                    s32 dist;
                    if (self->motionOffset != 0) {
                        MotionPart *motion = (MotionPart *) ((u8 *) p + self->motionOffset);
                        dist = (s32) (((s64) motion->travel.x * motion->travel.x + (s64) motion->travel.y * motion->travel.y +
                                       (s64) motion->travel.z * motion->travel.z) >>
                                      12);
                    } else {
                        dist = 0;
                    }
                    if (dist >= self->limit) {
                        self->Kill(p, index);
                        continue;
                    }
                    break;
                }
                case 3:
                    if (p->color.a <= 0) {
                        self->Kill(p, index);
                        continue;
                    }
                    break;
                case 4:
                    if (self->animStopped == 0 && self->animOffset != 0) {
                        AnimPart *part = (AnimPart *) ((u8 *) p + self->animOffset);
                        if (part->loops << 12 > self->limit) {
                            self->used.Clear(index);
                            continue;
                        }
                    }
                    break;
                case 5:
                    if (self->Height(&p->pos) >= self->limit) {
                        self->Kill(p, index);
                        continue;
                    }
                    break;
                case 6:
                    if (self->Height(&p->pos) <= self->limit) {
                        self->Kill(p, index);
                        continue;
                    }
                    break;
                case 7:
                    if (self->collider != 0) {
                        Vec3 zero;
                        const Vec3 *travel;
                        if (self->motionOffset != 0) {
                            travel = &((MotionPart *) ((u8 *) p + self->motionOffset))->travel;
                        } else {
                            zero.x = 0;
                            zero.y = 0;
                            zero.z = 0;
                            travel = &zero;
                        }
                        if (!self->collider->update(&self->matrix, &p->pos, &p->color, travel, 0x1000)) {
                            self->used.Clear(index);
                            continue;
                        }
                    }
                    break;
            }
            if (self->spawner != 0 && self->spawnInterval > 0) {
                p->spawnTimer -= dt;
                if (p->spawnTimer <= 0) {
                    self->Spawn(p);
                    p->spawnTimer = self->spawnInterval;
                }
            }
        }
    }
    self->aliveCount = alive;
    return alive;
}
