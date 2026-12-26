/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

class Node {
public:
    virtual void unk_vf00();
    virtual void unk_vf04();
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10();
    virtual void unk_vf14();
    virtual void unk_vf18();
    virtual void unk_vf1C();
    virtual void unk_vf20();
    virtual void unk_vf24();
    virtual void unk_vf28();
    virtual void unk_vf2C();
    virtual void unk_vf30();
    virtual void unk_vf34();
    virtual void unk_vf38();
    virtual void setPosition(s32 x, s32 y, s32 z); /* 0x3C */
    virtual void setPosition(const Vec3 *pos);     /* 0x40 */
};

class Camera : public Node {
public:
    /* 0x04 */ u8 unk_04[0xF0];
    /* 0xF4 */ Node *target;
};

struct CameraSlot {
    /* 0x0 */ int unk_0;
    /* 0x4 */ Camera *camera;
};

/* 20 more fraction bits than the coordinates of a node */
struct Vec3L {
    /* 0x00 */ s64 x;
    /* 0x08 */ s64 y;
    /* 0x10 */ s64 z;
};

struct CameraMove {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ Vec3 end;
    /* 0x28 */ Vec3 targetEnd;
    /* 0x34 */ Vec3 start;
    /* 0x40 */ Vec3 targetStart;
    /* 0x4C */ Vec3L velocity;
    /* 0x64 */ Vec3L targetVelocity;
    /* 0x7C */ Vec3L pos;
    /* 0x94 */ Vec3L targetPos;
    /* 0xAC */ u32 time;
    /* 0xB0 */ u32 duration;
    /* 0xB4 */ s32 damping;
    /* 0xB8 */ u8 unk_B8;
    /* 0xB9 */ u8 active : 1;
};

extern "C" {
extern CameraSlot *data_020b8ba0;
void func_02000f4c(s32 denom);
s64 func_02000ef0(void);
}

static inline s64 FxMul64(s64 a, s64 b) {
    return (a * b + 0x800) >> 12;
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

extern "C" void func_ov009_020bf7b0(CameraMove *self, const Vec3 *end, const Vec3 *targetEnd, const Vec3 *start,
                                    const Vec3 *targetStart, s32 duration, s32 damping) {
    Camera *camera;
    Node *target;

    camera = data_020b8ba0->camera;
    if (camera == 0 || (target = camera->target) == 0) {
        return;
    }
    self->end         = *end;
    self->targetEnd   = *targetEnd;
    self->start       = *start;
    self->targetStart = *targetStart;
    self->time        = 0;
    self->duration    = duration;
    self->damping     = damping;
    if (damping == 0x1000) {
        func_02000f4c(duration << 12);
        s32 x   = end->x - start->x;
        s32 y   = end->y - start->y;
        s32 z   = end->z - start->z;
        s32 tx  = targetEnd->x - targetStart->x;
        s32 ty  = targetEnd->y - targetStart->y;
        s32 tz  = targetEnd->z - targetStart->z;
        s64 inv = func_02000ef0();

        self->velocity.x       = FxMul64(x, inv);
        self->velocity.y       = FxMul64(y, inv);
        self->velocity.z       = FxMul64(z, inv);
        self->targetVelocity.x = FxMul64(tx, inv);
        self->targetVelocity.y = FxMul64(ty, inv);
        self->targetVelocity.z = FxMul64(tz, inv);
    } else {
        s64 power = 0x100000000LL;

        for (s32 i = 0; i < duration; i++) {
            power = FxMul64(damping, power);
        }
        func_02000f4c((s32) (0x1000 - (power >> 20)));
        s32 x    = end->x - start->x;
        s32 y    = end->y - start->y;
        s32 z    = end->z - start->z;
        s32 tx   = targetEnd->x - targetStart->x;
        s32 ty   = targetEnd->y - targetStart->y;
        s32 tz   = targetEnd->z - targetStart->z;
        s64 inv  = func_02000ef0();
        s32 rest = 0x1000 - damping;

        self->velocity.x       = FxMul64(inv, FxMul(rest, x));
        self->velocity.y       = FxMul64(inv, FxMul(rest, y));
        self->velocity.z       = FxMul64(inv, FxMul(rest, z));
        self->targetVelocity.x = FxMul64(inv, FxMul(rest, tx));
        self->targetVelocity.y = FxMul64(inv, FxMul(rest, ty));
        self->targetVelocity.z = FxMul64(inv, FxMul(rest, tz));
    }
    self->pos.x       = (s64) start->x << 20;
    self->pos.y       = (s64) start->y << 20;
    self->pos.z       = (s64) start->z << 20;
    self->targetPos.x = (s64) targetStart->x << 20;
    self->targetPos.y = (s64) targetStart->y << 20;
    self->targetPos.z = (s64) targetStart->z << 20;
    camera->setPosition(start);
    target->setPosition(targetStart);
    self->active = 1;
}
