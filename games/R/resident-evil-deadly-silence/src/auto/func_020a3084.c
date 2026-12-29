/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    s16 flag;
    Vec3s pos;
    s16 pad[2];
} Point;
typedef struct {
    u8 unk_00[0xC];
    Point *src;
    Vec3s *dst;
    u8 unk_14[0x30];
    s16 angle;
} Entity;

void func_01ff87b4();
void func_01ff83fc();
extern Vec3s data_027e0028;
extern Vec3 data_027e0054;
extern M2C_UNK data_027e00bc;

void func_020a3084(Entity *self) {
    s16 angle  = self->angle;
    Point *src = self->src;
    Vec3s *dst = self->dst;

    data_027e0028.z = 0;
    data_027e0028.y = angle;
    data_027e0028.x = data_027e0028.z;
    func_01ff87b4(&data_027e0028, &data_027e00bc);
loop: {
    data_027e0028.x = src->pos.x;
    data_027e0028.z = src->pos.z;
    func_01ff83fc(&data_027e00bc, &data_027e0028, &data_027e0054);
    dst->x = data_027e0054.x;
    dst->y = src->pos.y;
    dst->z = data_027e0054.z;
    if (src->flag >= 0) {
        dst++;
        src++;
        goto loop;
    }
}
}
