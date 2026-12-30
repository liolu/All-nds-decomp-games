/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    Vec pos;
    Vec dir;
} Ray;

typedef struct {
    u64 div[2];
    u64 sqrt;
    u16 divMode;
    u16 sqrtMode;
} CPContext;

void func_02109b60(CPContext *);
void func_02109bcc(CPContext *);

/* Intersects a ray with a sphere centred on the origin; returns the number of points. */
s32 func_0207a528(Ray *ray, s32 radius, Vec *out) {
    CPContext context;
    f64 a;
    f64 b;
    f64 c;
    f64 d;
    f64 root;
    f64 t;

    a = ray->dir.x * ray->dir.x + ray->dir.y * ray->dir.y + ray->dir.z * ray->dir.z;
    c = ray->pos.x * ray->pos.x + ray->pos.y * ray->pos.y + ray->pos.z * ray->pos.z - radius * radius;
    b = 2 * (ray->dir.x * ray->pos.x + ray->dir.y * ray->pos.y + ray->dir.z * ray->pos.z);
    if (a == 0.0) {
        return 0;
    }
    d = b * b - 4.0 * a * c;
    if (d < 0.0) {
        return 0;
    }
    func_02109bcc(&context);
    *(volatile u16 *) 0x040002B0 = 1;
    *(volatile u64 *) 0x040002B8 = d;
    while (*(volatile u16 *) 0x040002B0 & 0x8000) {
    }
    while (*(volatile u16 *) 0x040002B0 & 0x8000) {
    }
    root = *(volatile u32 *) 0x040002B4;
    func_02109b60(&context);
    b = -b;
    a = a * 2.0;
    if (root > 0.0) {
        t        = (b + root) / a;
        out[0].x = (f64) ray->pos.x + (f32) ray->dir.x * t;
        out[0].y = (f64) ray->pos.y + (f32) ray->dir.y * t;
        out[0].z = (f64) ray->pos.z + (f32) ray->dir.z * t;
        t        = (b - root) / a;
        out[1].x = (f64) ray->pos.x + (f32) ray->dir.x * t;
        out[1].y = (f64) ray->pos.y + (f32) ray->dir.y * t;
        out[1].z = (f64) ray->pos.z + (f32) ray->dir.z * t;
        return 2;
    }
    t        = b / a;
    out[0].x = (f64) ray->pos.x + (f32) ray->dir.x * t;
    out[0].y = (f64) ray->pos.y + (f32) ray->dir.y * t;
    out[0].z = (f64) ray->pos.z + (f32) ray->dir.z * t;
    return 1;
}
