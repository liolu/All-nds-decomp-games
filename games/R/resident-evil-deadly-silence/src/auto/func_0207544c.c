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
typedef struct {
    Joint *current;
    Joint *previous;
} JointSet;

extern JointSet data_021402e8;

s32 func_02075330(s32);
void func_02075608(s32);

static inline u8 IsDone(u8 done) {
    return done ? 1 : 0;
}

s32 func_0207544c(s32 mode, s32 step) {
    s32 index;
    s32 offset;
    Joint *joints;
    u8 done;
    Skeleton *skeleton;

    if (data_027e000c->model->anim != 0) {
        if (data_027e000c->delay != 0) {
            data_027e000c->delay--;
            return 0;
        }
        if (data_027e000c->joint != 0) {
            offset = data_027e000c->model->skeleton->index;
            offset = offset * sizeof(Joint);
            joints = (Joint *) ((u32) data_021402e8.current + offset);
            if (joints != 0) {
                joints[data_027e000c->joint].rot = data_027e000c->rot;
            }
        }
        func_02075608(step);
        if (data_027e000c->blend > 2) {
            data_027e000c->blend -= 2;
        } else {
            data_027e000c->blend = 0;
        }
        if (data_027e000c->joint != 0) {
            offset = data_027e000c->model->skeleton->index;
            offset = offset * sizeof(Joint);
            joints = (Joint *) ((u32) data_021402e8.current + offset);
            if (joints != 0) {
                data_027e000c->rot = joints[data_027e000c->joint].rot;
            }
        }
        done = func_02075330(mode) + func_02075330(mode);
        done += func_02075330(mode);
        return IsDone(done);
    }
    return 0;
}
