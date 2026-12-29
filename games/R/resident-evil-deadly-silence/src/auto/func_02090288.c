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
    u8 a;
    u8 r;
    u8 g;
    u8 b;
} Color;

Trail *func_0208fe14(s32);
void func_02091ab8(u32, Color *);

void func_02090288(s32 index, u32 start, u32 end) {
    f32 da;
    Trail *trail;
    s32 count;
    s32 i;
    Color c0;
    Color c1;
    f32 dr;
    f32 a;
    f32 r;
    f32 dg;
    f32 g;
    f32 db;
    f32 b;

    trail = func_0208fe14(index);
    if (trail != NULL) {
        count = (trail->count >> 4) & 0xf;
        func_02091ab8(start, &c0);
        func_02091ab8(end, &c1);
        a  = c0.a;
        r  = c0.r;
        g  = c0.g;
        b  = c0.b;
        da = (f32) (c0.a - c1.a) / (f32) count;
        dr = (f32) (c0.r - c1.r) / (f32) (count + 1);
        dg = (f32) (c0.g - c1.g) / (f32) (count + 1);
        db = (f32) (c0.b - c1.b) / (f32) (count + 1);
        for (i = 0; i < count + 1; i++) {
            trail->points[i].alpha = a;
            trail->points[i].color = (u16) r | (((u16) b << 10) | ((u16) g << 5));
            a -= da;
            r -= dr;
            g -= dg;
            b -= db;
        }
    }
}
