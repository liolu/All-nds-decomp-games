/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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

extern JointIds data_0211cbe4;
extern Joint *data_021402e8;

typedef struct Morph {
    u8 state;
    u8 active;
    s16 level;
    s16 timer;
    s16 length;
    s16 target;
    s16 step[3];
    Vec3 scale;
} Morph;

void func_02047bf4(s32 a, s32 b);
extern s16 data_0211cc18[][3];
extern Morph data_02137380;

void func_02047c94(Entity *self) {
    s32 length;
    s32 index;
    s32 base;
    Joint *joint;

    if (data_02137380.state == 9 || data_02137380.active == 0) {
        return;
    }
    joint = &data_021402e8[self->model->info->firstJoint] + data_0211cbe4.unk_0f;
    base  = self->kind == 0x10 ? 3 : 0;
    switch (data_02137380.state) {
        case 0:
            if (data_02137380.level == 0) {
                break;
            }
        case 1:
            if (data_02137380.level > 8) {
                length = 0x32;
                index  = 2;
            } else {
                length = ((data_02137380.level - 1) * 5 + 10) / 5;
                index  = 0;
            }
            func_02047bf4(index + base, length);
            data_02137380.state = 2;
            break;
        case 2:
        case 4:
            data_02137380.timer++;
            if (data_02137380.timer < data_02137380.length) {
                data_02137380.scale.x += data_02137380.step[0];
                data_02137380.scale.y += data_02137380.step[1];
                data_02137380.scale.z += data_02137380.step[2];
            } else {
                data_02137380.scale.x = data_0211cc18[data_02137380.target][0];
                data_02137380.scale.y = data_0211cc18[data_02137380.target][1];
                data_02137380.scale.z = data_0211cc18[data_02137380.target][2];
                if (data_02137380.level > 8) {
                    data_02137380.state = 9;
                } else if (data_02137380.state == 2) {
                    data_02137380.state = 3;
                } else {
                    data_02137380.state = 1;
                }
            }
            break;
        case 3:
            if (data_02137380.level > 8) {
                length = 0x32;
                index  = 2;
            } else {
                length = ((data_02137380.level - 1) * 20 + 10) / 5;
                index  = 1;
            }
            func_02047bf4(index + base, length);
            data_02137380.state = 4;
            break;
    }
    joint->scale = data_02137380.scale;
    joint->flags &= ~1;
}
