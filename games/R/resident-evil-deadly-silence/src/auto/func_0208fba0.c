/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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

typedef struct {
    u8 kind;
    u8 flags;
    u8 type;
    u8 count;
    Point points[1];
} Trail;

typedef struct {
    s32 scale;
    s16 slots[6];
    u8 data[0x2f0];
} TrailTable;

typedef struct {
    u8 unk_00[0x14];
    s32 fovSin;
    s32 fovCos;
    s32 aspect;
    s32 near;
    s32 far;
    Vec3 pos;
    Vec3 target;
    Vec3 up;
} Camera;

extern Camera data_02143cc0;
extern TrailTable data_02137b88;

void func_021013f8(s32, s32, s32, s32, s32, s32, s32, void *);
void func_02100f64(Vec3 *, Vec3 *, Vec3 *, s32, void *);
void func_0209168c(void);
void func_02091800(void);
void func_0208f8ec(Point *, s32);

void func_0208fba0(void) {
    Trail *trail;
    s32 i;
    s32 j;
    s32 k;
    s32 id;
    s32 offset;

    func_021013f8(data_02143cc0.fovSin, data_02143cc0.fovCos, data_02143cc0.aspect, data_02143cc0.near, data_02143cc0.far,
                  0x1000, 1, NULL);
    func_02100f64(&data_02143cc0.pos, &data_02143cc0.up, &data_02143cc0.target, 1, NULL);
    *(volatile u32 *) 0x4000444 = 0;
    *(volatile u32 *) 0x40004a8 = 0;
    *(volatile u32 *) 0x40004ac = 0;
    for (i = 0; i < 6; i++) {
        offset = data_02137b88.slots[i] - 1;
        if (offset < 0) {
            continue;
        }
        trail = (Trail *) &data_02137b88.data[offset];
        if (!(trail->kind & 1)) {
            continue;
        }
        if (trail->flags & 0x10) {
            continue;
        }
        if (trail->flags & 1) {
            trail->flags = (trail->flags + 2) & 0xf3;
            if (!(trail->flags & 2)) {
                continue;
            }
        }
        if (trail->flags & 0x80) {
            *(volatile u32 *) 0x4000448 = 1;
            func_0209168c();
            *(volatile u32 *) 0x4000444 = 0;
        }
        k = 0;
        switch (trail->type & 0xf0) {
            case 0x20:
                id = 0x28;
                break;
            case 0x30:
                id = 0x29;
                break;
            case 0x40:
                id = 0x2a;
                break;
            default:
                id = 0x20;
                break;
        }
        for (j = 0; j < ((trail->count >> 4) & 0xf); j++) {
            func_0208f8ec(&trail->points[j], id + k);
            k = (k + 1) % 8;
        }
        if (trail->flags & 0x80) {
            *(volatile u32 *) 0x4000448 = 1;
            func_02091800();
            *(volatile u32 *) 0x4000444 = 0;
        }
    }
    *(volatile u32 *) 0x4000448 = 1;
}
