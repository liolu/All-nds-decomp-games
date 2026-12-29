/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u8 init;
    u8 update;
    u8 unk2;
    u8 unk_03[5];
    s16 accel[3];
    u16 flags;
    s16 speed[3];
    s16 angle;
    s16 move[3];
    u8 unk_1e[2];
    SVec local;
    u8 unk26;
    u8 pad27;
    SVec origin;
    u8 pad2E[2];
    s16 rot[9];
    u8 pad42[2];
    Vec3 base;
    u8 pad50[0x54];
    SVec pos;
    u8 padAA[0xE];
    u8 unkB8;
    u8 kind;
} Part;

typedef struct {
    u8 unk_00[0xFDE];
    s16 floor;
    u8 padFE0[0x87B0 - 0xFE0];
    s32 stage;
} Game;

typedef struct {
    u8 unk_00[0x74];
    u16 flags;
} Script;

extern void (*const data_0211beb4[])(Part *);
extern Script data_0213daa8;
extern Game data_02143cc0;
extern SVec data_027e0028;
extern Vec3 data_027e003c;
extern Mtx33 data_027e0148;
s32 func_01ff8000(s32);
s32 func_01ff8010(s32);
u8 func_0200ea0c(Vec3 *, s32, u8);
void func_02017bac(Part *);
void func_02018090(Part *);
void func_020fdd1c(Mtx33 *, s32, s32);
void func_020fdd50(const Vec3 *, const Mtx33 *, Vec3 *);

static inline s32 ToFx32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

void func_01ff88f4(Part *part) {
    u16 angle;
    s32 cos;
    Vec3 pos;
    s16 *v;

    if (data_0213daa8.flags & 8) {
        data_0211beb4[part->init](part);
    }
    if (part->flags & 2) {
        angle = 0x10000 - ((part->angle & 0xFFF) << 4);
        cos   = func_01ff8010(angle);
        func_020fdd1c(&data_027e0148, func_01ff8000(angle), cos);
        data_027e003c.x = ToFx32(part->move[0]);
        data_027e003c.y = -ToFx32(part->move[1]);
        data_027e003c.z = -ToFx32(part->move[2]);
        func_020fdd50(&data_027e003c, &data_027e0148, &data_027e003c);
        data_027e003c.x += ToFx32(part->origin.x);
        data_027e003c.y -= ToFx32(part->origin.y);
        data_027e003c.z -= ToFx32(part->origin.z);
        if (part->unk2 == 1) {
            func_02017bac(part);
        }
        data_027e0148.m[0] = part->rot[0];
        data_027e0148.m[1] = part->rot[1];
        data_027e0148.m[2] = part->rot[2];
        data_027e0148.m[3] = part->rot[3];
        data_027e0148.m[4] = part->rot[4];
        data_027e0148.m[5] = part->rot[5];
        data_027e0148.m[6] = part->rot[6];
        data_027e0148.m[7] = part->rot[7];
        data_027e0148.m[8] = part->rot[8];
        func_020fdd50(&data_027e003c, &data_027e0148, &data_027e003c);
        data_027e003c.x += ToFx32(part->base.x);
        data_027e003c.y = ToFx32(part->base.y) - data_027e003c.y;
        data_027e003c.z = ToFx32(part->base.z) - data_027e003c.z;
        if (part->flags & 8) {
            data_027e003c.y = ToFx32(data_02143cc0.floor);
        } else if (part->flags & 4) {
            data_027e003c.y = 0;
        }
        part->local.x = (s32) (data_027e003c.x / 4096.0f);
        part->local.y = (s32) (data_027e003c.y / 4096.0f);
        part->local.z = (s32) (data_027e003c.z / 4096.0f);
        part->pos.x   = part->local.x;
        part->pos.y   = part->local.y;
        part->pos.z   = part->local.z;
        if (data_0213daa8.flags & 8) {
            v = part->speed;
            v[0] += part->accel[0];
            v[1] += part->accel[1];
            v[2] += part->accel[2];
            if (part->kind == 9 && part->unk26 == 9) {
                data_027e0028.x = part->speed[0];
                data_027e0028.y = -part->speed[1];
                data_027e0028.z = part->speed[2];
                v               = part->move;
                v[0] += data_027e0028.x;
                v[1] += data_027e0028.y;
                v[2] += data_027e0028.z;
            } else {
                v = part->move;
                v[0] += part->speed[0];
                v[1] += part->speed[1];
                v[2] += part->speed[2];
            }
        }
    }
    if (data_0213daa8.flags & 8) {
        data_0211beb4[part->update](part);
    }
    if ((part->flags & 1) && (data_0213daa8.flags & 8)) {
        func_02018090(part);
    }
    if (!(part->flags & 0x8000)) {
        pos.x       = part->pos.x;
        pos.y       = part->pos.y;
        pos.z       = part->pos.z;
        part->unkB8 = func_0200ea0c(&pos, data_02143cc0.stage, part->unkB8);
    }
}
