/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Matrix {
    s16 m[3][3];
    Vec3 t;
} Matrix;

typedef struct EntityInfo {
    u8 unk_00[0xA];
    u16 unk_0a;
} EntityInfo;

typedef struct Entity {
    struct Model *model;
    s32 unk_04;
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 unk_0b;
    struct EntityInfo *info;
    u8 pad_10[8];
    s32 unk_18;
    s32 unk_1c[5];
    Vec3 pos;
    s16 posX;
    s16 posY;
    s16 posZ;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    s16 unk_48;
    s16 unk_4a;
    s16 unk_4c;
    u8 pad_4e[6];
    u8 body[0x3C];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99;
    u8 pad_9a[2];
    struct Entity *parent;
    u8 unk_a0;
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 unk_a4;
    u8 unk_a5;
    s16 timer;
    s16 delay;
    u16 unk_aa;
    u16 unk_ac;
    u8 pad_ae[0x11];
    u8 unk_bf;
    u8 pad_c0[0xB6];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a;
    u8 unk_17b;
    u8 work[0x1C];
    s16 unk_198;
} Entity;

s32 func_01ffbe38(Vec3 *pos, u16 a);
void func_02049e50(Entity *self);
void func_02049eac(Entity *self, s32 x, s32 z, s32 length);
void func_02049f1c(Entity *self, s32 x, s32 z, u8 index);
Entity *func_02053c74(Entity *self);
void func_0209fbf0(s32 a);
s32 func_020fec4c(s32 y, s32 x);
extern const s16 data_02127bf4[];
extern Entity *data_027e000c;
extern Matrix data_027e009c;

void func_02049f9c(Entity *self) {
    Entity *part;
    Entity *last;
    s32 x;
    s32 z;
    s32 length;
    u32 i;

    func_0209fbf0(2);
    part        = func_02053c74(self);
    part->pos.x = data_027e009c.t.x;
    part->pos.y = data_027e009c.t.y;
    part->pos.z = data_027e009c.t.z;
    func_0209fbf0(3);
    part        = func_02053c74(part);
    part->pos.x = data_027e009c.t.x;
    part->pos.y = data_027e009c.t.y;
    part->pos.z = data_027e009c.t.z;
    func_0209fbf0(4);
    part        = func_02053c74(part);
    part->pos.x = data_027e009c.t.x;
    part->pos.y = data_027e009c.t.y;
    part->pos.z = data_027e009c.t.z;
    func_0209fbf0(5);
    part        = func_02053c74(part);
    part->pos.x = data_027e009c.t.x;
    part->pos.y = data_027e009c.t.y;
    part->pos.z = data_027e009c.t.z;
    func_0209fbf0(6);
    last        = func_02053c74(part);
    last->pos.x = data_027e009c.t.x;
    last->pos.y = data_027e009c.t.y;
    last->pos.z = data_027e009c.t.z;
    x           = data_027e009c.t.x;
    z           = data_027e009c.t.z;
    part        = func_02053c74(last);
    if (data_027e009c.t.y >= -0x258) {
        part->rotZ  = 0;
        part->pos.y = 0;
    } else {
        part->rotZ  = func_020fec4c(data_027e009c.t.y + 0x258, 0x1800) & 0xFFF;
        part->pos.y = (data_027e009c.t.y + 0x258) / 2;
    }
    part->posX    = part->pos.x;
    part->posZ    = part->pos.z;
    part->posY    = part->pos.y;
    data_027e000c = part;
    length        = ((s64) data_02127bf4[((part->rotZ << 4) >> 3) + 1] * 0x2C0 + 0x800) >> 12;
    func_02049eac(part, x, z, length);
    if (self->parent->work[4] != 0 && func_01ffbe38(&part->pos, part->info->unk_0a) != 0) {
        func_02049eac(part, x, z, length);
    }
    for (i = 0; i < 8; i++) {
        x             = part->pos.x;
        z             = part->pos.z;
        part          = func_02053c74(part);
        part->pos.y   = 0;
        part->posX    = part->pos.x;
        part->posZ    = part->pos.z;
        part->posY    = part->pos.y;
        data_027e000c = part;
        func_02049f1c(part, x, z, i);
        if (self->parent->work[4] != 0 && func_01ffbe38(&part->pos, part->info->unk_0a) != 0) {
            func_02049f1c(part, x, z, i);
        }
    }
    func_02049e50(last);
    data_027e000c = self;
}
