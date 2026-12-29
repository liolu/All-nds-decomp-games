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

extern JointIds data_0211cbe4;
extern Joint *data_021402e8;

typedef struct Pulse {
    u8 state;
    s16 timer;
    s32 step;
    s32 value;
} Pulse;

void func_02090234(u8 a, s32 b);
extern Pulse data_02137374;

void func_02047970(Entity *self) {
    Joint *joint;

    switch (data_02137374.state) {
        case 0:
            break;
        case 1:
            data_02137374.state++;
            data_02137374.value = 0x580;
            data_02137374.timer = 8;
            data_02137374.step  = 0xB0;
        case 2:
            data_02137374.timer--;
            data_02137374.value += data_02137374.step;
            if (data_02137374.timer > 0) {
                break;
            }
            data_02137374.state++;
            data_02137374.timer = 0xB4;
            data_02137374.value = 0xB00;
        case 3:
            data_02137374.timer--;
            if (data_02137374.timer > 0) {
                break;
            }
            data_02137374.state++;
            data_02137374.timer = 0x78;
            data_02137374.step  = 0xB;
            data_02137374.value -= 0x580 % data_02137374.step;
        case 4:
            data_02137374.timer--;
            data_02137374.value -= data_02137374.step;
            if (data_02137374.timer > 0) {
                break;
            }
            data_02137374.state = 0;
            data_02137374.value = 0x580;
            if ((data_02137360 != 0 || data_0213736c != 0) && (self->frame < data_02137360 || self->frame > data_0213736c)) {
                func_02090234(data_02137364, 3);
            }
            break;
    }
    joint          = &data_021402e8[self->model->info->firstJoint] + data_0211cbe4.unk_08;
    joint->scale.z = (data_02137374.value << 12) / 0x580;
    joint->scale.x = 0x1000;
    joint->scale.y = 0x1000;
    joint->flags &= ~1;
}
