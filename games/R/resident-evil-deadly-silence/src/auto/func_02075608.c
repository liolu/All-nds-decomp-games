/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u32 flags;
    u8 unk_04[0x24];
    Mtx33 rot;
    u8 pad4C[0xC];
} Joint;

typedef struct {
    u8 count;
    u8 index;
} Skeleton;

typedef struct {
    u8 unk_00[0xC];
    void *resource;
    void *anim;
    Skeleton *skeleton;
    u8 unk_18[4];
    s32 unk1C;
    u32 flags;
} Model;

typedef struct {
    Model *model;
    u8 unk_04[0x94];
    u8 blend;
    u8 unk_99[9];
    u8 frames;
    u8 delay;
    u8 unk_a4[0x1D];
    u8 joint;
    u8 unk_c2[6];
    Mtx33 rot;
} Entity;

extern Entity *data_027e000c;
extern Joint *data_021402e8[];

void func_01ff93d4(Joint *, Joint *, s32, s32);
void func_020f75ac(u32 *);
void func_021060b8(void *, void *, u32);

void func_02075608(s32 step) {
    u8 index;
    Skeleton *skeleton;
    Joint *previous;
    Joint *current;
    s32 count;

    data_027e000c->model->unk1C = 0;
    data_027e000c->model->flags |= 3;
    skeleton = data_027e000c->model->skeleton;
    index    = skeleton->index;
    current  = &data_021402e8[0][index];
    if (data_027e000c->blend != 0) {
        previous = &data_021402e8[1][data_027e000c->model->skeleton->index];
        count    = data_027e000c->model->skeleton->count;
        if (0x1000 / step - 1 == data_027e000c->blend) {
            func_021060b8(current, previous, count * sizeof(Joint));
        }
        func_020f75ac(&data_027e000c->model->flags);
        func_01ff93d4(previous, current, count, step * (data_027e000c->blend << 12) / 0x1000);
        data_027e000c->blend--;
    } else {
        func_020f75ac(&data_027e000c->model->flags);
    }
    current->flags |= 4;
    data_027e000c->model->flags &= ~3;
}
