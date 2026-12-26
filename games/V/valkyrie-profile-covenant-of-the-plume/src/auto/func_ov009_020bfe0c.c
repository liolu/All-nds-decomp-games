/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Camera {
    u8 pad_00[0x18];
    Vec3 pos;
    u8 pad_24[0x20];
    s32 world[12];
    u8 pad_74[0x2A0 - 0x74];
    s32 depth;
} Camera;

typedef struct Renderer {
    s32 unk_00;
    Camera *camera;
} Renderer;

extern Renderer *data_020b8ba0;
void func_ov000_01ff846c(const Vec3 *src, Vec3 *dst, const s32 *mtx);
void func_02001168(const Vec3 *src, Vec3 *dst);
s32 func_02001048(const Vec3 *a, const Vec3 *b);
void func_02000f4c(s32 denom);
s64 func_02000ef0(void);

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 Mul64(s64 a, s32 b) {
    return (s32) ((a * b + 0x80000000LL) >> 32);
}

static inline void Sub(const Vec3 *a, const Vec3 *b, Vec3 *d) {
    d->x = a->x - b->x;
    d->y = a->y - b->y;
    d->z = a->z - b->z;
}

static inline void Add(const Vec3 *a, const Vec3 *b, Vec3 *d) {
    d->x = a->x + b->x;
    d->y = a->y + b->y;
    d->z = a->z + b->z;
}

static inline void Set(Vec3 *d, s32 x, s32 y, s32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void Scale(const Vec3 *v, s32 k, Vec3 *d) {
    d->x = Mul(v->x, k);
    d->y = Mul(v->y, k);
    d->z = Mul(v->z, k);
}

s32 func_ov009_020bfe0c(Vec3 *out, const Vec3 *screen, const Vec3 *point, const Vec3 *normal) {
    Camera *cam = data_020b8ba0->camera;
    Vec3 view;
    Vec3 world;
    Vec3 dir;
    Vec3 d2;
    Vec3 d1;
    s32 a;
    s32 b;

    if (cam == 0) {
        return 0;
    }
    view.x = screen->x - 0x80000;
    view.y = 0x60000 - screen->y;
    view.z = cam->depth;
    func_ov000_01ff846c(&view, &world, cam->world);
    Sub(&world, &cam->pos, &dir);
    func_02001168(&dir, &dir);
    Scale(&dir, 0x64000, &dir);
    Add(&dir, &cam->pos, &dir);
    Sub(&cam->pos, point, &d1);
    a = func_02001048(&d1, normal);
    Sub(&dir, point, &d2);
    b = func_02001048(&d2, normal);
    if (Mul(a, b) < 0) {
        s32 ax, ay, az, bx, by, bz;
        s64 inv;
        if (a < 0) {
            a = -a;
        }
        if (b < 0) {
            b = -b;
        }
        func_02000f4c(a + b);
        ax     = Mul(cam->pos.x, b);
        ay     = Mul(cam->pos.y, b);
        az     = Mul(cam->pos.z, b);
        bx     = Mul(dir.x, a);
        by     = Mul(dir.y, a);
        bz     = Mul(dir.z, a);
        inv    = func_02000ef0();
        out->x = Mul64(inv, ax + bx);
        out->y = Mul64(inv, ay + by);
        out->z = Mul64(inv, az + bz);
    }
    return 1;
}
