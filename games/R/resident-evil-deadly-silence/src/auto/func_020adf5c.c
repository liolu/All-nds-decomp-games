/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u32 flags;
    Vec3 pos;
    s32 pad_10[18];
} Joint;

typedef struct {
    u8 unk_00;
    u8 index;
} Render;

typedef struct {
    u8 pad_00[0x14];
    Render *render;
} Object;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
} Attachment;

typedef struct {
    Object *model;
    u8 unk_04[6];
    u8 unk_0a;
    u8 unk_0b[0x17D];
} Entity;

typedef struct {
    u8 unk_00[0xF44];
    Entity player;
    Attachment attachment;
} Game;

extern Game data_02143cc0;
extern Joint *data_021402e8;

Object *func_020add50(void);
Joint *func_01ff9190(Entity *, s32);

static inline void Joint_ClearPos(Joint *joint) {
    Vec3 zero  = {0};
    joint->pos = zero;
}

void func_020adf5c(void) {
    Joint *joint;
    Entity *player         = &data_02143cc0.player;
    Attachment *attachment = &data_02143cc0.attachment;
    Joint *joints;

    attachment->unk_08 = player->unk_0a;
    joint              = &data_021402e8[func_020add50()->render->index];
    *joint             = *func_01ff9190(player, 7);
    joints             = &data_021402e8[player->model->render->index];
    if (attachment->unk_08 != 0) {
        joint->flags |= 1;
        joints[7].flags &= ~1;
        Joint_ClearPos(&joints[7]);
    } else {
        joints[7].flags |= 1;
        joint->flags &= ~1;
        Joint_ClearPos(joint);
    }
}
