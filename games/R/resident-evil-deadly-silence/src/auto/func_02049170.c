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

typedef struct ModelInfo {
    u8 unk_00;
    u8 firstJoint;
} ModelInfo;

typedef struct Model {
    u8 unk_00[0x10];
    s32 *frame;
    ModelInfo *info;
} Model;

typedef struct Joint {
    s32 flags;
    Vec3 scale;
    u8 pad_10[0x48];
} Joint;

typedef struct JointIds {
    u8 unk_00[8];
    s8 unk_08;
    u8 unk_09[6];
    s8 unk_0f;
} JointIds;

extern JointIds data_0211cbe4;

typedef struct Boss {
    u8 unk_00[2];
    u8 flags;
    u8 unk_03[0xA];
    u8 unk_0d;
    u8 unk_0e[8];
    u8 unk_16;
    u8 unk_17;
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
} Boss;

extern Boss *data_02137370;

void func_02047ff0(Entity *self, s32 anim, s32 b);
void func_01ffd214(Vec3 *pos, s32 b);
void func_02018204(s32 a, s32 b, s32 c, void *d, Vec *e, s32 f);
s32 func_02047eb0(Entity *self, s32 a, s32 b, s32 c);
void func_02048144(s32 a, s32 b);
void func_0209fbf0(s32 a);
void func_020b3a24(void *a, s32 b);
void func_020d9854(Entity *a);
extern Entity *data_0213739c;
extern u8 data_0213be18[];
extern Entity *data_027e000c;
extern Vec data_027e0054;
extern Vec data_027e0090;
extern Matrix data_027e009c;

void func_02049170(void) {
    switch (data_027e000c->state) {
        case 0:
            data_027e000c->state      = 1;
            data_027e000c->frame      = 0;
            data_027e000c->frameTimer = 0;
            data_027e000c->unk_98     = 3;
            data_027e000c->anim       = 5;
            func_02047ff0(data_027e000c, data_027e000c->anim, 0);
            func_020d9854(data_0213739c);
            data_027e000c->flags |= 2;
            func_01ffd214(&data_0213739c->pos, 0x400);
            data_0213739c->flags |= 6;
            break;
        case 1:
            if (data_0213739c->action != 3 && data_027e000c->frame == 5) {
                data_0213739c->unk_90 = 1;
                data_0213739c->mode   = 0;
                data_0213739c->action = 3;
                data_0213739c->state  = 0;
            }
            if (data_027e000c->frame == 8) {
                func_02048144(4, 0);
            }
            if (data_027e000c->frame == 8 || data_027e000c->frame == 0x52) {
                data_027e0054   = data_027e0090;
                data_027e0054.y = -0x190;
                func_0209fbf0(data_0211cbe4.unk_08);
                func_02018204(0, 3, 0, &data_027e009c, &data_027e0054, 0);
            }
            if (data_027e000c->frame < 0x59 && data_027e000c->frame > 0xA && data_027e000c->frame % 7 == 0) {
                data_027e0054   = data_027e0090;
                data_027e0054.y = -0x190;
                func_0209fbf0(data_0211cbe4.unk_08);
                func_02018204(0, 0, 0, &data_027e009c, &data_027e0054, 0);
            }
            data_027e000c->state += func_02047eb0(data_027e000c, 0, 0x400, data_027e000c->frame < 0xC ? 0 : 5);
            if (data_027e000c->frame == 0xB && data_027e000c->anim == 5) {
                data_027e000c->unk_98 = 3;
                data_027e000c->anim   = 0xE;
                func_02047ff0(data_027e000c, data_027e000c->anim, 0);
            }
            data_027e000c->unk_aa += data_027e000c->unk_48;
            data_027e000c->unk_ac += data_027e000c->unk_4c;
            data_0213739c->unk_aa += data_027e000c->unk_48;
            data_0213739c->unk_ac += data_027e000c->unk_4c;
            break;
        case 2:
            func_020b3a24(data_0213be18, 0x1E);
            data_027e000c->action = 0;
            data_027e000c->state  = 0;
            data_02137370->flags &= ~7;
            data_027e000c->flags &= ~2;
            break;
    }
}
