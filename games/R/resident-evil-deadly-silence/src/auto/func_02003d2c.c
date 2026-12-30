/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 eye;
    Vec3 target;
    Vec3 up;
} Camera;

typedef struct {
    Vec3 side;
    Vec3 up;
    Vec3 dir;
} Basis;

typedef struct {
    s32 fovSin;
    s32 fovCos;
    s32 aspect;
    s32 near;
    s32 far;
} Perspective;

typedef struct {
    u8 pad0[0x14];
    Perspective perspective;
    Camera camera;
    Basis basis;
} Game;

typedef struct {
    u8 pad0[8];
    s32 projection[0x11];
    s32 cameraMtx[0x2C];
    u32 flags;
    u8 pad100[0x140];
    Vec3 eye;
    Vec3 up;
    Vec3 target;
} GeometryState;

extern Game data_02143cc0;
extern GeometryState data_021543a4;
extern Vec3 data_0211b068;
extern Vec3 data_0211b074;

void func_020fec68(Vec3 *in, Vec3 *out);
void func_020fee10(Vec3 *a, Vec3 *b, Vec3 *out);
void func_02003c14(Camera *camera, Vec3 *dir, Basis *out);
void func_021013f8(s32 fovSin, s32 fovCos, s32 aspect, s32 near, s32 far, s32 scale, s32 draw, s32 *mtx);
void func_02100f64(const Vec3 *eye, const Vec3 *up, const Vec3 *target, s32 draw, s32 *mtx);

static inline void SetPerspective(s32 fovSin, s32 fovCos, s32 aspect, s32 near, s32 far) {
    func_021013f8(fovSin, fovCos, aspect, near, far, 0x1000, 0, data_021543a4.projection);
    data_021543a4.flags &= ~0x50;
}

static inline void SetLookAt(const Vec3 *eye, const Vec3 *up, const Vec3 *target) {
    data_021543a4.eye    = *eye;
    data_021543a4.up     = *up;
    data_021543a4.target = *target;
    func_02100f64(eye, up, target, 0, data_021543a4.cameraMtx);
    data_021543a4.flags &= ~0xE8;
}

static inline void SetVec(Vec3 *out, s32 x, s32 y, s32 z) {
    out->x = x;
    out->y = y;
    out->z = z;
}

/* Updates the camera and the projection. */
void func_02003d2c(void) {
    Camera *camera = &data_02143cc0.camera;
    Perspective *perspective;
    Vec3 dir;
    Vec3 side;

    SetVec(&dir, camera->target.x - camera->eye.x, camera->target.y - camera->eye.y, camera->target.z - camera->eye.z);
    func_020fec68(&dir, &dir);
    if (dir.y == 0x1000) {
        side = data_0211b074;
    } else {
        func_020fee10(&dir, &data_0211b068, &side);
        func_020fec68(&side, &side);
    }
    func_020fee10(&side, &dir, &camera->up);
    func_020fec68(&camera->up, &camera->up);
    dir.x *= -1;
    dir.y *= -1;
    dir.z *= -1;
    func_02003c14(camera, &dir, &data_02143cc0.basis);
    perspective = &data_02143cc0.perspective;
    SetPerspective(perspective->fovSin, perspective->fovCos, perspective->aspect, perspective->near, perspective->far);
    SetLookAt(&camera->eye, &camera->up, &camera->target);
}
