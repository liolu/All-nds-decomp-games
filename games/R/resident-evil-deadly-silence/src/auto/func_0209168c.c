/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 fovSin;
    s32 fovCos;
    s32 aspect;
    s32 near;
    s32 far;
    Vec3 pos;
    Vec3 target;
    Vec3 up;
    s32 pad38[9];
} Camera;

typedef struct {
    u8 unk_00[8];
    s32 projMtx[16];
    u8 unk_48[4];
    s32 cameraMtx[12];
    u8 unk_7c[0x80];
    u32 flags;
    u8 unk_100[0x140];
    Vec3 camPos;
    Vec3 camUp;
    Vec3 camTarget;
} G3dGlb;

extern Camera data_02143cd4;
extern G3dGlb data_021543a4;

void func_021013f8(s32, s32, s32, s32, s32, s32, s32, void *);
void func_02100f64(const Vec3 *, const Vec3 *, const Vec3 *, s32, void *);

static inline void GlbLookAt(const Vec3 *pos, const Vec3 *up, const Vec3 *target) {
    data_021543a4.camPos    = *pos;
    data_021543a4.camUp     = *up;
    data_021543a4.camTarget = *target;
    func_02100f64(pos, up, target, 0, data_021543a4.cameraMtx);
    data_021543a4.flags &= ~0xe8;
}

static inline void GlbPerspective(s32 fovSin, s32 fovCos, s32 aspect, s32 near, s32 far) {
    func_021013f8(fovSin, fovCos, aspect, near, far, 0x1000, 0, data_021543a4.projMtx);
    data_021543a4.flags &= ~0x50;
}

void func_0209168c(void) {
    Camera camera = data_02143cd4;

    camera.pos.y = camera.target.y = camera.up.x = camera.up.z = 0;
    camera.pos.z = camera.target.z = 0;
    camera.target.x                = 0;
    camera.up.y                    = 0x1000;
    camera.pos.x                   = -0x18000;
    GlbLookAt(&camera.pos, &camera.up, &camera.target);
    GlbPerspective(camera.fovSin, camera.fovCos, camera.aspect, camera.near, camera.far);
    func_021013f8(camera.fovSin, camera.fovCos, camera.aspect, camera.near, camera.far, 0x1000, 1, NULL);
    func_02100f64(&camera.pos, &camera.up, &camera.target, 1, NULL);
}
