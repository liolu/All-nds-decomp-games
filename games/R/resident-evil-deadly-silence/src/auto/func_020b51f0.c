/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Motion {
    s32 unk_00;
    u16 frames;
} Motion;

typedef struct Anim {
    s32 frame;
    s32 unk_04;
    Motion *motion;
} Anim;

typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;

typedef struct Entity {
    Model *model;
    u16 motion_id;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 rot;
    u8 unk_46[0x3C];
    u8 unk_82;
    u8 unk_83[0xD];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 state;
    s16 unk_94;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[8];
    u8 unk_a1;
    u8 unk_a2;
    u8 unk_a3;
    u8 unk_a4[2];
    s16 unk_a6;
    s16 unk_a8;
    u16 dest_x;
    u16 dest_z;
    u8 unk_ae[0xE];
    u8 unk_bc;
    u8 unk_bd[2];
    u8 unk_bf;
    u8 unk_c0;
    u8 unk_c1;
    s16 unk_c2;
    s16 unk_c4;
    s16 unk_c6;
    s32 unk_c8[9];
    u16 unk_ec;
    u8 unk_ee[0x7A];
    u8 unk_168;
    u8 unk_169;
    u8 unk_16a;
    u8 unk_16b;
    s16 unk_16c;
    u8 unk_16e[0x31];
    u8 unk_19f;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;

typedef struct {
    s32 m[9];
} Matrix;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Rot;

typedef struct {
    u8 unk_00[0x28];
    Matrix matrix;
    u8 pad_4c[0xC];
} Joint;

typedef struct {
    u8 unk_00;
    u8 index;
} Render;

typedef struct {
    u8 unk_00[0x14];
    Render *render;
} Object;

extern Joint *data_021402e8;

void func_020b50c0(Rot *, Matrix *);
void func_020fddd4(Matrix *, Matrix *, Matrix *);

void func_020b51f0(Entity *entity) {
    Matrix m;
    Rot rot;
    Joint *joint;

    if (entity->unk_bc != 0) {
        joint = &data_021402e8[((Object *) entity->model)->render->index];
        if (joint != 0) {
            joint += entity->unk_c1;
            rot.x = 0;
            rot.y = entity->unk_c2;
            rot.z = -entity->unk_c4;
            func_020b50c0(&rot, &m);
            func_020fddd4(&m, (Matrix *) entity->unk_c8, &m);
            joint->matrix = m;
        }
    }
}
