/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u8 unk_00[0x28];
    Mtx33 rot;
    s32 x;
    s32 y;
    s32 z;
} Joint;

extern void *data_027e000c;
extern Mtx33 data_027e0100;
Joint *func_01ff9190(void *entity, s32 arg1, s32 arg2);

void func_01ff9efc(s32 arg0, s32 arg1, s32 arg2, s32 *out) {
    Joint *joint = func_01ff9190(data_027e000c, arg1, arg2);

    out[0]        = (s32) (5.5f * (joint->x * 18));
    out[1]        = (s32) (0.0f - 5.5f * (joint->y * 18));
    out[2]        = (s32) (0.0f - 5.5f * (joint->z * 18));
    data_027e0100 = joint->rot;
}
