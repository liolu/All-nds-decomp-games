/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() :
        v(0) {}
    Fx(s32 a) {
        v = a;
    }
    Fx operator+(Fx b) const {
        return Fx(v + b.v);
    }
    Fx operator-(Fx b) const {
        return Fx(v - b.v);
    }
};

struct V {
    Fx x;
    Fx y;
    Fx z;
    V() {}
    V(s32 a, s32 b, s32 c) {
        x = a;
        y = b;
        z = c;
    }
    V(const V &self) {
        x = self.x;
        y = self.y;
        z = self.z;
    }
};

struct BattleUnit {
    u8 unk_00[0x60];
    s32 direction;
    Fx yaw;
    Fx viewYaw;
    V axisRight;
    V axisUp;
    V axisForward;
    u8 unk_90[0xbc - 0x90];
    void *camera;
};

extern "C" Fx SceneCamera_GetYaw(void *);
extern "C" V Vec3_RotateY(const V &in, Fx a);

extern "C" void BattleUnit_UpdateDirectionVectors(BattleUnit *self) {
    self->yaw = Fx(0);
    switch (self->direction) {
        case 0:
            self->yaw = Fx(0);
            break;
        case 1:
            self->yaw = Fx(0x2d0000);
            break;
        case 2:
            self->yaw = Fx(0x5a0000);
            break;
        case 3:
            self->yaw = Fx(0x870000);
            break;
        case 4:
            self->yaw = Fx(0xb40000);
            break;
        case 5:
            self->yaw = Fx(0xe10000);
            break;
        case 6:
            self->yaw = Fx(0x10e0000);
            break;
        case 7:
            self->yaw = Fx(0x13b0000);
            break;
    }
    self->viewYaw = self->yaw - (SceneCamera_GetYaw(self->camera) - Fx(0x5a0000));
    if (self->viewYaw.v < 0) {
        self->viewYaw = self->viewYaw + Fx(0x1680000);
    }
    self->axisRight   = V(Vec3_RotateY(V(0x10000, 0, 0), self->yaw));
    self->axisUp      = V(0, 0x10000, 0);
    self->axisForward = V(Vec3_RotateY(V(0, 0, 0x10000), self->yaw));
}
