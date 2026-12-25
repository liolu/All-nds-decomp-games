/* compiler: 2.0/sp2p2 */
#include "m2c.h"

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
};

class Camera : public Node {
public:
    /* 0x04 */ u8 unk_04[0xF0];
    /* 0xF4 */ Node *target;
};

typedef struct CameraSlot {
    /* 0x0 */ int unk_0;
    /* 0x4 */ Camera *camera;
} CameraSlot;

/* 20 more fraction bits than the coordinates of a node */
typedef struct Vec3L {
    /* 0x00 */ s64 x;
    /* 0x08 */ s64 y;
    /* 0x10 */ s64 z;
} Vec3L;

typedef struct CameraMove {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ Vec3L velocity;
    /* 0x64 */ Vec3L targetVelocity;
    /* 0x7C */ Vec3L pos;
    /* 0x94 */ Vec3L targetPos;
    /* 0xAC */ u32 time;
    /* 0xB0 */ u32 duration;
    /* 0xB4 */ s32 damping;
    /* 0xB8 */ u8 unk_B8;
    /* 0xB9 */ u8 active : 1;
} CameraMove;

extern "C" {
extern CameraSlot *data_020b8ba0;
extern u16 data_020b8258; /* frames since the last update */
void func_ov009_020bf3fc(CameraMove *self);
}

static inline s64 FxMul64(s64 a, s64 b) {
    return (a * b + 0x800) >> 12;
}

void func_ov009_020bf3fc(CameraMove *self) {
    Camera *camera;
    Node *target;
    int frames;
    int i;

    if (!self->active) {
        return;
    }
    camera = data_020b8ba0->camera;
    if (camera == 0 || (target = camera->target) == 0) {
        return;
    }
    frames = data_020b8258;
    for (i = 0; i < frames; i++) {
        self->velocity.x       = FxMul64(self->damping, self->velocity.x);
        self->velocity.y       = FxMul64(self->damping, self->velocity.y);
        self->velocity.z       = FxMul64(self->damping, self->velocity.z);
        self->targetVelocity.x = FxMul64(self->damping, self->targetVelocity.x);
        self->targetVelocity.y = FxMul64(self->damping, self->targetVelocity.y);
        self->targetVelocity.z = FxMul64(self->damping, self->targetVelocity.z);
    }
    {
        s64 x  = self->velocity.x * frames;
        s64 y  = self->velocity.y * frames;
        s64 z  = self->velocity.z * frames;
        s64 tx = self->targetVelocity.x * frames;
        s64 ty = self->targetVelocity.y * frames;
        s64 tz = self->targetVelocity.z * frames;

        self->pos.x += x;
        self->pos.y += y;
        self->pos.z += z;
        self->targetPos.x += tx;
        self->targetPos.y += ty;
        self->targetPos.z += tz;
    }
    camera->setPosition(self->pos.x >> 20, self->pos.y >> 20, self->pos.z >> 20);
    target->setPosition(self->targetPos.x >> 20, self->targetPos.y >> 20, self->targetPos.z >> 20);
    self->time += frames;
    if (self->time > self->duration) {
        self->active = 0;
    }
}
