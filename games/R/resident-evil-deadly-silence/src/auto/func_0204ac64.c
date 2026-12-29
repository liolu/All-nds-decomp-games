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
    u8 pad_04[2];
    u8 unk_06;
    u8 unk_07;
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

typedef struct Game {
    u8 unk_00[0xF43];
    u8 unk_f43;
    Entity player;
} Game;

extern Game data_02143cc0;

typedef struct ModelInfo {
    u8 unk_00;
    u8 firstJoint;
} ModelInfo;

typedef struct Model {
    u8 unk_00[0x10];
    s32 *frame;
    ModelInfo *info;
    u8 unk_18[4];
    s32 unk_1c;
} Model;

typedef struct Mtx33 {
    s32 m[9];
} Mtx33;

typedef struct Mtx43 {
    s32 m[12];
} Mtx43;

typedef struct Joint {
    s32 flags;
    s32 unk_04[9];
    Mtx43 mtx;
} Joint;

typedef struct JointBuffers {
    Joint *current;
    s32 unk_04;
    Joint *previous;
} JointBuffers;

s32 func_01ff8000(s32 angle);
s32 func_01ff8010(s32 angle);
Entity *func_02053c74(Entity *self);
Entity *func_02053d1c(Entity *self);
void func_020adad0(s32 a);
s32 func_020adce4(s32 a, s32 b, s32 c);
void func_020adf5c(s32 a);
void func_020fdd38(Mtx33 *m, s32 sin, s32 cos);
void func_020fddd4(Mtx33 *a, Mtx43 *b, Mtx43 *out);
extern JointBuffers data_021402e8;

void func_0204ac64(Entity *self) {
    Mtx33 m;
    Entity *part;
    Joint *source;
    Joint *current;
    Joint *previous;
    s32 cos;

    part = func_02053d1c(self);
    while (1) {
        if (part->kind == 0xD || part->kind == 0x12) {
            break;
        }
        part = func_02053c74(part);
    }
    source   = &data_021402e8.current[part->model->info->firstJoint];
    current  = &data_021402e8.current[data_02143cc0.player.model->info->firstJoint];
    previous = &data_021402e8.previous[data_02143cc0.player.model->info->firstJoint];
    cos      = func_01ff8010(0x4000);
    func_020fdd38(&m, func_01ff8000(0x4000), cos);
    switch (data_02143cc0.player.state) {
        case 0:
            data_02143cc0.player.state      = 1;
            data_02143cc0.player.frame      = 0;
            data_02143cc0.player.frameTimer = 0;
            data_02143cc0.player.anim       = 2;
            data_02143cc0.player.unk_98     = 3;
            data_02143cc0.player.unk_96     = 1;
            func_020adad0(0x8051);
        case 1:
            func_020adce4(0, 0x400, 0);
            if (self->frame == 0x16) {
                data_02143cc0.player.state = 2;
                data_02143cc0.unk_f43      = 1;
            }
            if (self->health < 0) {
                data_02143cc0.player.unk_90 = 1;
                data_02143cc0.player.mode   = 0;
                data_02143cc0.player.action = 0;
                data_02143cc0.player.state  = 0;
                data_02143cc0.player.unk_96 = 0;
            }
            break;
        case 2:
            data_02143cc0.player.rotY = part->rotY;
            if (func_020adce4(0, 0x400, 0) != 0) {
                data_02143cc0.player.state++;
            }
            current->flags &= ~2;
            func_020fddd4(&m, &source[1].mtx, &current->mtx);
            *previous                          = *current;
            data_02143cc0.player.model->unk_1c = 0;
            data_02143cc0.player.unk_0a        = 0;
            func_020adf5c(1);
            break;
        case 3:
            func_020adce4(0, 0x400, 0);
            data_02143cc0.player.rotY = part->rotY;
            current->flags &= ~2;
            func_020fddd4(&m, &source[1].mtx, &current->mtx);
            *previous                          = *current;
            data_02143cc0.player.model->unk_1c = 0;
            data_02143cc0.player.unk_0a        = 0;
            func_020adf5c(1);
            break;
    }
    if (data_02143cc0.player.unk_06 == 0) {
        data_02143cc0.player.flags = 0;
    }
    data_02143cc0.player.unk_0b = 1;
}
