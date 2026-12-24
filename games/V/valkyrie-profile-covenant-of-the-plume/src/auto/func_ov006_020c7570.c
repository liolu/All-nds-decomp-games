/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x20];
    Vec3 pos;
    Vec3 target;
    Vec3 dir;
    u8 unk_44[0x14];
    s32 speed;
    s32 maxSpeed;
    s32 accel;
    s32 brake;
    u8 unk_68[0x14];
    s32 state;
} Mover;

extern void func_02001168(Vec3 *src, Vec3 *dst);
extern int func_02001280(Vec3 *a, Vec3 *b);
extern u16 data_020b8258;

static inline void Vec3_Sub(Vec3 *a, Vec3 *b, Vec3 *out) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static inline void Vec3_Copy(Vec3 *src, Vec3 *dst) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline int Min(int a, int b) {
    if (a > b) {
        a = b;
    }
    return a;
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

// volatile: the position and target are read again by the copy after the test
static inline int Mover_HasArrived(volatile Mover *self) {
    int arrived = 0;
    s32 dir;
    s32 dist;

    dir  = self->dir.x;
    dist = self->target.x - self->pos.x;
    if (dir < 0) {
        if (dist >= 0) {
            arrived = 1;
        }
    } else if (dir > 0) {
        if (dist <= 0) {
            arrived = 1;
        }
    } else {
        dir  = self->dir.y;
        dist = self->target.y - self->pos.y;
        if (dir < 0) {
            if (dist >= 0) {
                arrived = 1;
            }
        } else if (dir > 0) {
            if (dist <= 0) {
                arrived = 1;
            }
        } else {
            dir  = self->dir.z;
            dist = self->target.z - self->pos.z;
            if (dir < 0) {
                if (dist >= 0) {
                    arrived = 1;
                }
            } else if (dir > 0) {
                if (dist <= 0) {
                    arrived = 1;
                }
            } else {
                arrived = 1;
            }
        }
    }
    return arrived;
}

int func_ov006_020c7570(Mover *self) {
    int i;
    int dist;
    int accel;
    int brake;
    int speed;

    if (self->state == 2) {
        return 1;
    }
    if (self->state == 0) {
        Vec3_Sub(&self->target, &self->pos, &self->dir);
        if (self->dir.x == 0 && self->dir.y == 0 && self->dir.z == 0) {
            self->state = 2;
            return 1;
        }
        func_02001168(&self->dir, &self->dir);
        self->speed = 0;
        self->state = 1;
    }
    for (i = 0;; i++) {
        if (Mover_HasArrived(self)) {
            Vec3_Copy(&self->target, &self->pos);
            self->state = 2;
            return 1;
        }
        if (i == data_020b8258) {
            break;
        }
        accel = self->brake;
        brake = 0;
        dist  = func_02001280(&self->pos, &self->target);
        do {
            brake += accel;
            dist -= brake;
        } while (dist > 0);
        speed = self->speed;
        if (speed < brake) {
            speed = Min(speed + self->accel, self->maxSpeed);
        } else if (speed > brake) {
            speed -= accel;
            if (speed < 4) {
                speed = 4;
            }
        }
        self->speed = speed;
        self->pos.x += FxMul(self->dir.x, speed);
        self->pos.y += FxMul(self->dir.y, speed);
        self->pos.z += FxMul(self->dir.z, speed);
    }
    return 0;
}
