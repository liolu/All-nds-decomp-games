/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02137360;
extern u8 data_0213736c;
extern u8 data_02137364;

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Matrix {
    s16 m[3][3];
    s32 t[3];
} Matrix;

typedef struct Entity {
    struct Model *model;
    s32 unk_04;
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 unk_0b;
    void *unk_0c;
    u8 pad_10[8];
    s32 unk_18;
    s32 unk_1c[5];
    Vec pos;
    u8 pad_40[2];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 pad_48[0xC];
    u8 body[0x3C];
    u8 unk_90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 pad_99[8];
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 unk_a4;
    u8 unk_a5;
    s16 timer;
    s16 delay;
    u8 pad_aa[0x15];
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

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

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

typedef struct Boss {
    u8 unk_00[2];
    u8 flags;
    u8 unk_03[0x13];
    u8 unk_16;
    u8 unk_17;
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
} Boss;

extern Boss *data_02137370;

typedef struct Size {
    u16 a;
    u16 b;
    u16 c;
} Size;

typedef struct AnimInfo {
    u8 unk_00;
    u8 anim;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    Size size;
} AnimInfo;

typedef struct AnimTable {
    AnimInfo list[16];
} AnimTable;

void func_02055948(Entity *self, u8 a);
void func_02090234(u8 a, s32 b);
extern AnimTable data_0212cc58;

void func_02047ff0(Entity *self, s32 anim, s32 frame) {
    AnimTable table = data_0212cc58;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (anim == table.list[i].anim) {
            break;
        }
    }
    if (i == 16) {
        i = 0;
    }
    func_02055948(self, table.list[i].unk_00);
    data_02137360                    = table.list[i].unk_02;
    data_0213736c                    = table.list[i].unk_03;
    self->unk_17a                    = table.list[i].unk_04;
    self->unk_17b                    = table.list[i].unk_05;
    *(Size *) &data_02137370->unk_18 = table.list[i].size;
    if (frame != 0) {
        *self->model->frame = frame << 12;
        self->frame         = frame;
    }
    func_02090234(data_02137364, 3);
}
