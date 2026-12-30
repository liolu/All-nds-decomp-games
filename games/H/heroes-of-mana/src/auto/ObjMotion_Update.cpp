/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx;
extern "C" Fx Fx32_DivTo(const Fx &start, s32 end);

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 start) {
        v = start;
    }

    Fx operator+(Fx end) const {
        return Fx(v + end.v);
    }
    Fx operator/(s32 end) const {
        return Fx32_DivTo(*this, end);
    }
    s32 ToInt() const {
        return v >> 16;
    }
};
struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
    Vec3fx() {}
    Vec3fx(Fx start, Fx end, Fx local) :
        x(start),
        y(end),
        z(local) {}
    Vec3fx(const Vec3fx &motion) :
        x(motion.x),
        y(motion.y),
        z(motion.z) {}
    Vec3fx operator+(Vec3fx end) const {
        return Vec3fx(x + end.x, y + end.y, z + end.z);
    }
};

struct Matrix33 {
    Fx basis[3][3];
};

struct MotionPlayer {
    virtual Vec3fx GetPosition();
    virtual Vec3fx GetRotation();
    virtual Vec3fx GetScale();
    virtual void GetFrameCount();
    virtual s32 GetFrame();
    virtual void Update();
};

struct ObjMotionParam {
    u8 pad_00[0x28];
    u8 lerp;
    u8 pad_29[0x50 - 0x29];
    s32 duration;
    u8 pad_54[4];
    u8 useX;
    u8 useY;
    u8 useZ;
};

struct ObjMotion {
    void *vt;
    ObjMotionParam *param;
    Matrix33 basis;
    Vec3fx start;
    Vec3fx end;
    MotionPlayer *player;
    Fx speed;
    Fx time;
    Vec3fx position;
    Vec3fx rotation;
    Vec3fx scale;
    s32 frame;
};

extern "C" Fx Fx32_Lerp(Fx start, Fx end, Fx time);
extern "C" void Mtx33_TransformVec3(Vec3fx *out, Matrix33 *basis, Vec3fx *v);

extern "C" void ObjMotion_Update(ObjMotion *motion) {
    motion->frame++;
    while (motion->player->GetFrame() < motion->time.ToInt()) {
        motion->player->Update();
    }
    motion->time        = motion->time + motion->speed;
    ObjMotionParam *prm = motion->param;
    if (prm->lerp) {
        Fx rate            = Fx(motion->frame << 16) / prm->duration;
        motion->position.x = Fx32_Lerp(motion->start.x, motion->end.x, rate);
        motion->position.y = Fx32_Lerp(motion->start.y, motion->end.y, rate);
        motion->position.z = Fx32_Lerp(motion->start.z, motion->end.z, rate);
    } else {
        motion->position.x = motion->start.x;
        motion->position.y = motion->start.y;
        motion->position.z = motion->start.z;
    }
    {
        Vec3fx delta;
        Vec3fx local = motion->player->GetPosition();
        Mtx33_TransformVec3(&delta, &motion->basis, &local);
        if (!motion->param->useX) {
            delta.x.v = 0;
        }
        if (!motion->param->useY) {
            delta.y.v = 0;
        }
        if (!motion->param->useZ) {
            delta.z.v = 0;
        }
        motion->position = motion->position + delta;
        motion->rotation = motion->player->GetRotation();
        motion->scale    = motion->player->GetScale();
    }
}
