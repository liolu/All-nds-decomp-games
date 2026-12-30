/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx;
extern "C" Fx Fx32_DivTo(const Fx &a, s32 b);

struct Fx {
    s32 localDir;
    Fx() {}
    Fx(s32 a) {
        localDir = a;
    }
    Fx operator-(Fx b) const {
        return Fx(localDir - b.localDir);
    }
    Fx operator/(s32 b) const {
        return Fx32_DivTo(*this, b);
    }
    Fx operator-() const {
        return Fx(-localDir);
    }
};

struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
    Vec3fx() {}
    Vec3fx(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
    Vec3fx(s32 a, s32 b, s32 c) {
        x.localDir = a;
        y.localDir = b;
        z.localDir = c;
    }
    Vec3fx(const Vec3fx &event) :
        x(event.x),
        y(event.y),
        z(event.z) {}
    Vec3fx operator-(const Vec3fx &b) const {
        return Vec3fx(x - b.x, y - b.y, z - b.z);
    }
    Vec3fx operator/(s32 b) const {
        return Vec3fx(x / b, y / b, z / b);
    }
    Vec3fx operator-() const {
        return Vec3fx(-x, -y, -z);
    }
};

struct Matrix33 {
    Vec3fx a[3];
};

struct Color4 {
    u8 r, g, b, a;
    Color4() {}
};

struct MotionEventData {
    u8 pad[0x24];
    u8 loop;
    u8 unk_25[0x89 - 0x25];
    u8 billboard;
    u8 faceDirection;
    u8 useOrientation;
};

struct Model {
    virtual void f0();
    virtual void f1();
    virtual void SetColor(const Color4 &);
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void SetPosition(const Vec3fx &);
    virtual void f7();
    virtual void SetRotation(const Vec3fx &);
    virtual void f9();
    virtual void SetScale(const Vec3fx &);
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void SetOrientationMtx(const Matrix33 &);
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void Update();
};

struct TexAnim {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void Reset();
    virtual s32 GetFrameCount();
    virtual s32 GetFrame();
    virtual void Update();
};

struct ColorAnim {
    virtual void f0();
    virtual void f1();
    virtual Color4 GetColor();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void Update();
};

struct Motion {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void Update();
};

struct MotionEvent {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *GetScene();
    u8 unk_04[0x10];
    MotionEventData *data;
    Matrix33 m;
    Model *model;
    TexAnim *texAnim;
    ColorAnim *colorAnim;
    Motion *motion;
    Vec3fx pos;
    void *glow;
    void *trail;
};

extern "C" {
Fx Fx32_Atan2Deg(Fx x, Fx y, Fx z);
Fx Fx32_Mul(const Fx &a, Fx b);
s32 Vec3_Length(const Vec3fx *);
s32 Vec3_LengthSquaredInt(const Vec3fx *);
Vec3fx Vec3_Cross(const Vec3fx &a, const Vec3fx &b);
void Mtx33_Identity(Matrix33 *);
void Mtx33_SetRow(Matrix33 *, s32, const Vec3fx &);
Matrix33 Mtx33_Transpose(const Matrix33 &);
Vec3fx Mtx33_TransformVec3(const Matrix33 &, const Vec3fx &);
Vec3fx SceneCamera_GetRight(s32);
Vec3fx SceneCamera_GetUp(s32);
Vec3fx SceneCamera_GetForward(s32);
s32 BattleScene_GetCamera(void *);
Vec3fx ObjMotion_GetPosition(Motion *);
Vec3fx ObjMotion_GetRotation(Motion *);
Vec3fx ObjMotion_GetScale(Motion *);
void GlowEffect_Update(void *);
void TrailEffect_Update(void *);
}

static inline void LookAt(Matrix33 *m, Vec3fx *delta) {
    s16 s      = Vec3_Length(delta);
    Vec3fx fwd = *delta / s;
    Vec3fx up;
    up.x.localDir = 0;
    up.y.localDir = 0;
    up.z.localDir = 0;
    if (Fx32_Mul(fwd.y, fwd.y).localDir < 0xFFF9) {
        up = -Vec3_Cross(Vec3fx(0, 0x10000, 0), fwd);
    } else {
        up.x.localDir = 0x10000;
        up.y.localDir = 0;
        up.z.localDir = 0;
    }
    Vec3fx side = Vec3_Cross(up, fwd);
    Mtx33_Identity(m);
    Mtx33_SetRow(m, 0, up);
    Mtx33_SetRow(m, 1, fwd);
    Mtx33_SetRow(m, 2, side);
}

extern "C" void ObjMotionEvent_Update(MotionEvent *event) {
    event->model->Update();
    event->texAnim->Update();
    if (event->texAnim->GetFrame() >= event->texAnim->GetFrameCount() && event->data->loop != 0) {
        event->texAnim->Reset();
    }
    event->colorAnim->Update();
    event->motion->Update();
    event->model->SetColor(event->colorAnim->GetColor());
    Vec3fx pos   = ObjMotion_GetPosition(event->motion);
    Vec3fx delta = pos - event->pos;
    Matrix33 cameraRot;
    Vec3fx localDir;
    event->model->SetPosition(pos);
    Vec3fx rotation = ObjMotion_GetRotation(event->motion);
    event->model->SetRotation(rotation);
    Vec3fx scale = ObjMotion_GetScale(event->motion);
    event->model->SetScale(scale);
    if (event->data->faceDirection != 0 && Vec3_LengthSquaredInt(&delta) > 0) {
        if (event->data->billboard == 0) {
            Matrix33 lookMtx;
            LookAt(&lookMtx, &delta);
            event->model->SetOrientationMtx(lookMtx);
        } else {
            Mtx33_Identity(&cameraRot);
            Mtx33_SetRow(&cameraRot, 0, SceneCamera_GetRight(BattleScene_GetCamera(event->GetScene())));
            Mtx33_SetRow(&cameraRot, 1, SceneCamera_GetUp(BattleScene_GetCamera(event->GetScene())));
            Mtx33_SetRow(&cameraRot, 2, SceneCamera_GetForward(BattleScene_GetCamera(event->GetScene())));
            localDir = Mtx33_TransformVec3(cameraRot, delta);
            Fx yaw   = Fx32_Atan2Deg(localDir.x, localDir.y, localDir.z) - Fx(0x5A0000);
            event->model->SetRotation(Vec3fx(Fx(0), Fx(0), yaw));
        }
    }
    event->pos = pos;
    if (event->data->useOrientation != 0) {
        event->model->SetOrientationMtx(Mtx33_Transpose(event->m));
    }
    GlowEffect_Update(event->glow);
    TrailEffect_Update(event->trail);
}
