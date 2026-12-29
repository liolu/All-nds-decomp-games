/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u8 unk_00[0x4C];
    Vec trans;
} Joint;

typedef struct {
    u8 unk_00[7];
    u8 joint;
    u8 unk_08[0x28];
    Vec pos;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0xE];
    u8 shadow[0x2E];
    u8 visible;
    u8 unk83;
    u8 followY;
    u8 unk85;
    s16 offsetX;
    s16 offsetZ;
    u8 pad8A[0x24];
    u16 scale;
} Entity;

s32 func_01ff8000(u16);
s32 func_01ff8010(u16);
Joint *func_01ff9190(Entity *, u8);
void func_020758d4(void *, Vec *, u16);
void func_020fdd1c(Mtx33 *, s32, s32);
void func_020fdd50(Vec *, Mtx33 *, Vec *);
extern Mtx33 data_0212d230;
extern Vec data_027e003c;
extern Mtx33 data_027e0148;

static inline s32 ToFx32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

void func_02075adc(Entity *entity) {
    if (entity->visible == 0) {
        return;
    }
    if (entity->joint == 0) {
        Mtx33 rot;
        u16 angle = entity->angle << 4;
        s32 c     = func_01ff8010(angle);
        s32 s     = func_01ff8000(angle);

        rot             = data_0212d230;
        rot.m[0]        = c;
        rot.m[8]        = c;
        rot.m[2]        = s;
        rot.m[6]        = -s;
        data_027e0148   = rot;
        data_027e003c.x = entity->offsetX;
        data_027e003c.y = 0;
        data_027e003c.z = -entity->offsetZ;
        func_020fdd50(&data_027e003c, &data_027e0148, &data_027e003c);
        data_027e003c.x = ToFx32(entity->pos.x + data_027e003c.x) / 18;
        data_027e003c.z = ToFx32(-(entity->pos.z - data_027e003c.z)) / 18;
    } else {
        u16 angle = 0x10000 - ((entity->angle << 4) & 0xFFFF);
        s32 c     = func_01ff8010(angle);

        func_020fdd1c(&data_027e0148, func_01ff8000(angle), c);
        func_020fdd50(&func_01ff9190(entity, entity->joint)->trans, &data_027e0148, &data_027e003c);
        if (entity->scale != 0) {
            data_027e003c.x = data_027e003c.x * entity->scale >> 12;
            data_027e003c.z = data_027e003c.z * entity->scale >> 12;
        }
        data_027e003c.x = 5.5f * data_027e003c.x + ToFx32(entity->pos.x / 18);
        data_027e003c.z = 5.5f * data_027e003c.z + ToFx32(-entity->pos.z / 18);
    }
    if (entity->followY != 0) {
        data_027e003c.y = ToFx32(-entity->pos.y / 18);
    } else {
        data_027e003c.y = 0;
    }
    func_020758d4(entity->shadow, &data_027e003c, entity->angle);
}
