/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx;
extern "C" Fx Fx32_DivTo(const Fx &a, s32 b);

struct Fx {
    s32 local;
    Fx() {}
    Fx(s32 a) {
        local = a;
    }
    Fx operator-(Fx b) const {
        return Fx(local - b.local);
    }
    Fx operator/(s32 b) const {
        return Fx32_DivTo(*this, b);
    }
    Fx operator-() const {
        return Fx(-local);
    }
};

struct Vec3 {
    Fx x;
    Fx y;
    Fx z;
    Vec3() {}
    Vec3(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
    Vec3(s32 a, s32 b, s32 c) {
        x.local = a;
        y.local = b;
        z.local = c;
    }
    Vec3(const Vec3 &self) :
        x(self.x),
        y(self.y),
        z(self.z) {}
    Vec3 operator-(const Vec3 &b) const {
        return Vec3(x - b.x, y - b.y, z - b.z);
    }
    Vec3 operator/(s32 b) const {
        return Vec3(x / b, y / b, z / b);
    }
    Vec3 operator-() const {
        return Vec3(-x, -y, -z);
    }
};

struct Mtx33 {
    Vec3 a[3];
};

struct Color4 {
    u8 r, g, b, a;
    Color4() {}
};

struct SpriteModel {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void SetAnim(s32);
    virtual void vfunc_0C();
    virtual void SetColor(const Color4 &);
    virtual void vfunc_14();
    virtual void SetPosition(const Vec3 &);
    virtual void vfunc_1C();
    virtual void SetRotation(const Vec3 &);
    virtual void vfunc_24();
    virtual void SetScale(const Vec3 &);
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void SetOrientationMtx(const Mtx33 &);
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual s32 GetFrameCount();
    virtual s32 GetFrame();
    virtual void Update();
};

struct ColorPlayer {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual Color4 GetColor();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void Update();
};

struct MotionPlayer {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void Update();
};

struct NceMotionEvent {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void *vfunc_18();
    u8 unk_4[0x10];
    s32 eventData;
    Mtx33 m;
    SpriteModel *sprite;
    s32 animCount;
    ColorPlayer *colorPlayer;
    MotionPlayer *motion;
    Vec3 pos;
    void *spriteProxy;
    void *glow;
    void *trail;
};

extern "C" {
Fx Fx32_Atan2Deg(Fx x, Fx y, Fx z);
Fx Fx32_Mul(const Fx &a, Fx b);
s32 Vec3_Length(const Vec3 *);
s32 Vec3_LengthSquaredInt(const Vec3 *);
Vec3 Vec3_Cross(const Vec3 &a, const Vec3 &b);
void Mtx33_Identity(Mtx33 *);
void Mtx33_SetRow(Mtx33 *, s32, const Vec3 &);
Mtx33 Mtx33_Transpose(const Mtx33 &);
Vec3 Mtx33_TransformVec3(const Mtx33 &, const Vec3 &);
Vec3 SceneCamera_GetRight(s32);
Vec3 SceneCamera_GetUp(s32);
Vec3 SceneCamera_GetForward(s32);
s32 BattleScene_GetCamera(void *);
Vec3 ObjMotion_GetPosition(MotionPlayer *);
Vec3 ObjMotion_GetRotation(MotionPlayer *);
Vec3 ObjMotion_GetScale(MotionPlayer *);
void GlowEffect_Update(void *);
s32 NceMotionEventData_GetAnimPickMode(s32);
void NceMotionEventData_GetAnimRange(s32 *, s32);
s32 NceMotionEventData_GetAnimStep(s32);
s32 NceMotionEventData_GetFlag91(s32);
s32 NceMotionEventData_GetFlag92(s32);
s32 Fx32_Mod(s32, s32);
s32 Math_RandomRange(s32, s32);
void TrailEffect_Update(void *);
}

static inline void LookAt(Mtx33 *mtx, Vec3 *dir) {
    s16 length = Vec3_Length(dir);
    Vec3 fwd   = *dir / length;
    Vec3 up;
    up.x.local = 0;
    up.y.local = 0;
    up.z.local = 0;
    if (Fx32_Mul(fwd.y, fwd.y).local < 0xFFF9) {
        up = -Vec3_Cross(Vec3(0, 0x10000, 0), fwd);
    } else {
        up.x.local = 0x10000;
        up.y.local = 0;
        up.z.local = 0;
    }
    Vec3 side = Vec3_Cross(up, fwd);
    Mtx33_Identity(mtx);
    Mtx33_SetRow(mtx, 0, up);
    Mtx33_SetRow(mtx, 1, fwd);
    Mtx33_SetRow(mtx, 2, side);
}

extern "C" void NceMotionEvent_Update(NceMotionEvent *self) {
    self->sprite->Update();
    if (self->sprite->GetFrame() >= self->sprite->GetFrameCount() &&
        NceMotionEventData_GetAnimPickMode(self->eventData) != 0) {
        s32 animRange[2];
        self->animCount++;
        NceMotionEventData_GetAnimRange(animRange, self->eventData);
        if (NceMotionEventData_GetAnimStep(self->eventData) == 0) {
            self->sprite->SetAnim(animRange[0] + Fx32_Mod(self->animCount, animRange[1] - animRange[0] + 1));
        } else {
            self->sprite->SetAnim(Math_RandomRange(animRange[0], animRange[1]));
        }
        self->sprite->vfunc_48();
    }
    self->colorPlayer->Update();
    self->motion->Update();
    self->sprite->SetColor(self->colorPlayer->GetColor());
    Vec3 pos   = ObjMotion_GetPosition(self->motion);
    Vec3 delta = pos - self->pos;
    Mtx33 rot;
    Vec3 local;
    self->sprite->SetPosition(pos);
    Vec3 rotation = ObjMotion_GetRotation(self->motion);
    self->sprite->SetRotation(rotation);
    Vec3 scale = ObjMotion_GetScale(self->motion);
    self->sprite->SetScale(scale);
    self->pos = pos;
    if (NceMotionEventData_GetFlag92(self->eventData) != 0 && Vec3_LengthSquaredInt(&delta) > 0) {
        if (NceMotionEventData_GetFlag91(self->eventData) == 0) {
            Mtx33 mat;
            LookAt(&mat, &delta);
            self->sprite->SetOrientationMtx(mat);
        } else {
            Mtx33_Identity(&rot);
            Mtx33_SetRow(&rot, 0, SceneCamera_GetRight(BattleScene_GetCamera(self->vfunc_18())));
            Mtx33_SetRow(&rot, 1, SceneCamera_GetUp(BattleScene_GetCamera(self->vfunc_18())));
            Mtx33_SetRow(&rot, 2, SceneCamera_GetForward(BattleScene_GetCamera(self->vfunc_18())));
            local  = Mtx33_TransformVec3(rot, delta);
            Fx yaw = Fx32_Atan2Deg(local.x, local.y, local.z) - Fx(0x5A0000);
            self->sprite->SetRotation(Vec3(Fx(0), Fx(0), yaw));
        }
    }
    GlowEffect_Update(self->glow);
    TrailEffect_Update(self->trail);
}
