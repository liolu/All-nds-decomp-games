/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

class Model {
public:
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
    virtual void setPosition(int x, int y, int z);
    virtual void setPosition(Vec3 *pos);

    u8 unk_04[0x14];
    Vec3 pos;
};

typedef struct {
    u8 unk_00[0xC];
    Model *model;
} Actor;

typedef struct {
    u8 unk_00[0x20];
    Actor *actor;
    Vec3 target;
    Vec3 dir;
    u8 unk_3C[0xC];
    Vec3 dest;
    int step;
    int speed;
    u8 unk_5C[0x10];
    u8 moveState;
} Mover;

extern u16 data_020b8258;

void func_02001168(Vec3 *src, Vec3 *dst);

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline void Vec3_Sub(Vec3 *a, Vec3 *b, Vec3 *out) {
    int x = a->x - b->x;
    int y = a->y - b->y;
    int z = a->z - b->z;

    out->x = x;
    out->y = y;
    out->z = z;
}

static inline int HasArrived(Vec3 *target, Vec3 *pos, Vec3 *dir) {
    int arrived = 0;
    int dx      = target->x - pos->x;

    if (dir->x < 0) {
        if (dx >= 0) {
            arrived = 1;
        }
    } else if (dir->x > 0) {
        if (dx <= 0) {
            arrived = 1;
        }
    } else {
        int dirY = dir->y;
        int dy   = target->y - pos->y;

        if (dirY < 0) {
            if (dy >= 0) {
                arrived = 1;
            }
        } else if (dirY > 0) {
            if (dy <= 0) {
                arrived = 1;
            }
        } else {
            int dirZ = dir->z;
            int dz   = target->z - pos->z;

            if (dirZ < 0) {
                if (dz >= 0) {
                    arrived = 1;
                }
            } else if (dirZ > 0) {
                if (dz <= 0) {
                    arrived = 1;
                }
            } else {
                arrived = 1;
            }
        }
    }
    return arrived;
}

void func_ov005_020c214c(Mover *mover) {
    Model *model = mover->actor->model;
    int step;
    int i;

    switch (mover->moveState) {
        case 1:
            mover->target.x = mover->dest.x;
            mover->target.y = mover->dest.y;
            mover->target.z = mover->dest.z;
            Vec3_Sub(&mover->target, &model->pos, &mover->dir);
            func_02001168(&mover->dir, &mover->dir);
            step         = mover->speed >> 5;
            mover->step  = step;
            mover->dir.x = FxMul(mover->dir.x, step);
            mover->dir.y = FxMul(mover->dir.y, step);
            mover->dir.z = FxMul(mover->dir.z, step);
            mover->moveState++;
        case 2:
            for (i = 0;; i++) {
                if (HasArrived(&mover->target, &model->pos, &mover->dir)) {
                    mover->actor->model->setPosition(&mover->target);
                    mover->moveState = 0;
                    return;
                }
                if (i == data_020b8258) {
                    return;
                }
                mover->actor->model->setPosition(model->pos.x + mover->dir.x, model->pos.y + mover->dir.y,
                                                 model->pos.z + mover->dir.z);
            }
            break;
    }
}
}
