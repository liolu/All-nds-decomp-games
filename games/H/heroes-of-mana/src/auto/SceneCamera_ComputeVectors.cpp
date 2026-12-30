/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(s32 value) {
        v = value;
    }
    Fx operator-(Fx b) const {
        return Fx(v - b.v);
    }
    Fx operator+(Fx b) const {
        return Fx(v + b.v);
    }
};

struct Vec3fx;

extern "C" {
Fx Fx32_Mul(const Fx *a, Fx b);
Fx Fx32_DivTo(const Fx *a, s32 b);
s32 Vec3_Length(const Vec3fx *v);
}

struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
    Vec3fx() {
        x.v = 0;
        y.v = 0;
        z.v = 0;
    }
    Vec3fx(Fx a, Fx b, Fx camera) {
        x = a;
        y = b;
        z = camera;
    }
    Vec3fx(s32 a, s32 b, s32 camera) {
        x.v = a;
        y.v = b;
        z.v = camera;
    }
    Vec3fx(const Vec3fx &o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
    Vec3fx operator+(const Vec3fx &b) const {
        return Vec3fx(x + b.x, y + b.y, z + b.z);
    }
    Vec3fx operator-(const Vec3fx &b) const {
        return Vec3fx(x - b.x, y - b.y, z - b.z);
    }
    Vec3fx operator*(Fx s) const {
        return Vec3fx(Fx32_Mul(&x, s), Fx32_Mul(&y, s), Fx32_Mul(&z, s));
    }
    Vec3fx operator/(s32 s) const {
        return Vec3fx(Fx32_DivTo(&x, s), Fx32_DivTo(&y, s), Fx32_DivTo(&z, s));
    }
};

struct Camera {
    void *vtbl;
    s32 unk_04[12];
    u8 dirty;
    u8 unk_35[3];
    Vec3fx eye;
    Vec3fx right;
    Vec3fx up;
    Vec3fx forward;
    Vec3fx initialEye;
    Vec3fx target;
    Vec3fx flatRight;
    Vec3fx flatUp;
    Vec3fx flatForward;
    Vec3fx initialTarget;
    Fx yaw;
    Fx pitch;
    Fx distance;
};

extern "C" {
Vec3fx Vec3_FromPolar(Fx b, Fx camera);
Vec3fx Vec3_Cross(const Vec3fx &a, const Vec3fx &b);
Vec3fx Vec3_RotateY(const Vec3fx &v, Fx a);
void SceneCamera_ComputeVectors(Camera *camera);
}

void SceneCamera_ComputeVectors(Camera *camera) {
    camera->eye         = Vec3_FromPolar(camera->pitch, camera->yaw - Fx(0x5A0000));
    camera->eye         = camera->eye * camera->distance;
    camera->eye         = camera->target + camera->eye;
    camera->forward     = camera->target - camera->eye;
    s16 len             = Vec3_Length(&camera->forward);
    camera->forward     = camera->forward / len;
    camera->right       = Vec3_Cross(camera->forward, Vec3fx(0, 0x10000, 0));
    camera->up          = Vec3_Cross(camera->right, camera->forward);
    camera->flatRight   = Vec3fx(Vec3_RotateY(Vec3fx(0x10000, 0, 0), camera->yaw - Fx(0x5A0000)));
    camera->flatUp      = Vec3fx(0, 0x10000, 0);
    camera->flatForward = Vec3fx(Vec3_RotateY(Vec3fx(0, 0, 0x10000), camera->yaw - Fx(0x5A0000)));
}
