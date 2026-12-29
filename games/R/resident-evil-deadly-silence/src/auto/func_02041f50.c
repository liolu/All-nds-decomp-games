/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0020;

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s16 x, y, z;
} SVec;
typedef struct {
    u8 p0[0x30];
    Vec3 pos;
    SVec old;
    u8 p42[0x93 - 0x42];
    u8 state;
    u8 p94[0xAA - 0x94];
    u16 ax;
    u16 az;
} Ent;
typedef struct {
    u8 p0[0x80];
    s16 x80;
    s16 y82;
    s16 z84;
    u8 p86[0xEE - 0x86];
    u16 xEE;
    u16 zF0;
} World;

void func_01ffbe38(Vec3 *, s32);
extern void (*data_0211cb94[])(void *);
extern World data_02144bc0;
extern s32 data_027e0018;

void func_02041f50(Ent *self) {
    s32 x;
    s32 z;

    data_0211cb94[self->state](self);
    x = self->pos.x;
    z = self->pos.z;
    func_01ffbe38(&self->pos, 0x1F4);
    data_027e0018 = self->pos.x - x;
    data_027e0020 = self->pos.z - z;
    self->ax += data_027e0018;
    self->az += data_027e0020;
    data_02144bc0.xEE += data_027e0018;
    data_02144bc0.zF0 += data_027e0020;
    self->old.x += data_027e0018;
    self->old.z += data_027e0020;
    data_02144bc0.x80 += data_027e0018;
    data_02144bc0.z84 += data_027e0020;
}
