/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 value) {
        v = value;
    }
    s32 shr(s32 n) const {
        return v >> n;
    }
    Fx operator<<(s32 n) const {
        Fx result;
        result.v = v << n;
        return result;
    }
};

struct Camera {
    u8 pad[0x74];
    s32 x;
    s32 y;
    s32 z;
    u8 pad80[0xB0 - 0x80];
    Fx yaw;
    Fx pitch;
    s32 distance;
};

struct Vec3fx {
    s32 x;
    s32 y;
    s32 z;
};

extern "C" Fx Fx32_Mul(const Fx &lhs, Fx rhs);

static inline void CopyToBattleCoords(Vec3fx *dst, Camera *camera) {
    dst->x = camera->x >> 7;
    dst->y = camera->y >> 7;
    dst->z = camera->z >> 7;
}

static inline Fx FxAdd(Fx lhs, const Fx &rhs) {
    Fx result;
    result.v = lhs.v + rhs.v;
    return result;
}

static inline Fx FxSub(Fx lhs, const Fx &rhs) {
    Fx result;
    result.v = lhs.v - rhs.v;
    return result;
}

static inline s32 DegToAngle(Fx lhs) {
    return Fx32_Mul(Fx(0x35553), Fx(lhs.v << 4)).shr(20);
}

extern "C" void SceneCamera_ApplyToScene(Camera *camera) {
    CopyToBattleCoords((Vec3fx *) &gBattle->cameraTargetX, camera);
    CopyToBattleCoords((Vec3fx *) &gBattle->cameraDestX, camera);
    gBattle->cameraMoveFrames = 1;
    gBattle->yawTarget        = DegToAngle(FxAdd(Fx(0x5A0000), camera->yaw));
    gBattle->yawFrames        = 1;
    gBattle->pitchTarget      = DegToAngle(FxSub(Fx(0x5A0000), camera->pitch));
    gBattle->pitchFrames      = 1;
    gBattle->distanceTarget   = camera->distance >> 16;
    gBattle->distanceFrames   = 1;
}
