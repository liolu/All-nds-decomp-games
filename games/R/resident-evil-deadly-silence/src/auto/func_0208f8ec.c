/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 a;
    Vec3 b;
    u8 alpha;
    u16 color;
} Point;

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x400048c = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x400048c = (u16) z;
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x40004a4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void Translate(s32 x, s32 y, s32 z) {
    *(volatile u32 *) 0x4000470 = x;
    *(volatile u32 *) 0x4000470 = y;
    *(volatile u32 *) 0x4000470 = z;
}

static inline void Scale(s32 x, s32 y, s32 z) {
    *(volatile u32 *) 0x400046c = x;
    *(volatile u32 *) 0x400046c = y;
    *(volatile u32 *) 0x400046c = z;
}

void func_0208f8ec(Point *p, s32 id) {
    Vec3 *b0 = &p[0].b;
    Vec3 *a1 = &p[1].a;
    Vec3 *b1 = &p[1].b;

    if ((p->a.x != 0 || p->a.y != 0 || p->a.z != 0) && (a1->x != 0 || a1->y != 0 || a1->z != 0) && p->alpha != 0) {
        PolygonAttr(0, 0, 3, id, p->alpha, 0);
        *(volatile u32 *) 0x4000448 = 1;
        *(volatile u32 *) 0x4000444 = 0;
        Translate(p->a.x, p->a.y, p->a.z);
        Scale(data_02137b88, data_02137b88, data_02137b88);
        *(volatile u32 *) 0x4000500 = 2;
        *(volatile u32 *) 0x4000480 = p[0].color;
        Vtx(0, 0, 0);
        Vtx((b0->x - p->a.x) / 32, (b0->y - p->a.y) / 32, (b0->z - p->a.z) / 32);
        *(volatile u32 *) 0x4000480 = p[1].color;
        Vtx((a1->x - p->a.x) / 32, (a1->y - p->a.y) / 32, (a1->z - p->a.z) / 32);
        Vtx((b1->x - p->a.x) / 32, (b1->y - p->a.y) / 32, (b1->z - p->a.z) / 32);
        *(volatile u32 *) 0x4000504 = 0;
    }
}
