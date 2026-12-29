/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 dir;
    u8 r;
    u8 g;
    u8 b;
} Light;

extern Vec3 data_027e003c;
extern u16 data_0213aaf0[];

void func_020fec68(Vec3 *, Vec3 *);
void func_020f4ca4(s32, s16, s16, s16);
void func_020f4c90(s32, u16);

void func_020aee18(Light *light, s32 id) {
    Vec3 dir;
    u16 color;

    dir.x         = light->dir.x;
    dir.y         = -light->dir.y;
    dir.z         = -light->dir.z;
    data_027e003c = dir;
    func_020fec68(&data_027e003c, &data_027e003c);
    func_020f4ca4(id, data_027e003c.x, data_027e003c.y, data_027e003c.z);
    color             = (light->r >> 3) | ((light->g >> 3) << 5) | ((light->b >> 3) << 10);
    data_0213aaf0[id] = color;
    func_020f4c90(id, color);
}
