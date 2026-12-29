/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    u32 flags;
    Vec scale;
    u8 pad10[0x48];
} Joint;
typedef struct {
    u8 unk_00[0x14];
    u8 *info;
} Model;
typedef struct {
    Model *model;
} Ent;
extern Vec data_0211c200;
extern Joint *data_021402e8;

void func_02018e0c(Ent *ent, s32 index) {
    Joint *joints = &data_021402e8[ent->model->info[1]];

    joints[index].flags &= ~1;
    joints[index].scale = data_0211c200;
}
