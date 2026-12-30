/* compiler: 2.0/sp1p5 -ipa file */
#include "game_state.h"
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
    Fx &operator-=(Fx b) {
        v -= b.v;
        return *this;
    }
};

struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
    Vec3fx() {
        x.v = 0;
        y.v = 0;
        z.v = 0;
    }
    Vec3fx(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
};

struct Angles {
    Fx x;
    Fx y;
    Fx z;
};

struct Color4 {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

struct Camera {
    void *vt;
    u8 unk_04[0x30];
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
    Angles angles;
    Color4 fadeColor;
};

extern "C" {
extern u8 gSceneCameraVtable[];
void SceneCamera_BackupSceneState(Camera *camera);
void SceneCamera_ComputeVectors(Camera *camera);
Vec3fx SceneCamera_GetEye(Camera *camera);
Vec3fx SceneCamera_GetTarget(Camera *camera);
Camera *SceneCamera_Construct(Camera *camera);
}

static inline void InitColor(Color4 *c) {
    c->r = 0;
    c->g = 0;
    c->b = 0;
    c->a = 0xFF;
}

static inline void InitFx(Fx *f) {
    f->v = 0;
}

static inline void InitVec3(Vec3fx *v) {
    InitFx(&v->x);
    InitFx(&v->y);
    InitFx(&v->z);
    v->x.v = 0;
    v->y.v = 0;
    v->z.v = 0;
}

static inline Vec3fx ToWorld(s32 x, s32 y, s32 z) {
    return Vec3fx(Fx(x << 7), Fx(y << 7), Fx(z << 7));
}

Camera *SceneCamera_Construct(Camera *camera) {
    camera->vt = gSceneCameraVtable;
    InitVec3(&camera->eye);
    InitVec3(&camera->right);
    InitVec3(&camera->up);
    InitVec3(&camera->forward);
    InitVec3(&camera->initialEye);
    InitVec3(&camera->target);
    InitVec3(&camera->flatRight);
    InitVec3(&camera->flatUp);
    InitVec3(&camera->flatForward);
    InitVec3(&camera->initialTarget);
    InitFx(&camera->angles.x);
    InitFx(&camera->angles.y);
    InitFx(&camera->angles.z);
    InitColor(&camera->fadeColor);
    SceneCamera_BackupSceneState(camera);
    camera->dirty  = 0;
    camera->target = ToWorld(gBattle->cameraTargetX, gBattle->cameraTargetY, gBattle->cameraTargetZ);
    Angles &angles = camera->angles;
    angles.x       = Fx(gBattle->cameraYaw * 0x4CCC);
    angles.x -= Fx(0x5A0000);
    angles.y = Fx(gBattle->cameraPitch * 0x4CCC);
    angles.y = Fx(0x5A0000) - angles.y;
    angles.z = Fx(gBattle->cameraDistance << 16);
    SceneCamera_ComputeVectors(camera);
    camera->fadeColor.r   = 0;
    camera->fadeColor.g   = 0;
    camera->fadeColor.b   = 0;
    camera->fadeColor.a   = 0;
    camera->initialEye    = SceneCamera_GetEye(camera);
    camera->initialTarget = SceneCamera_GetTarget(camera);
    return camera;
}
