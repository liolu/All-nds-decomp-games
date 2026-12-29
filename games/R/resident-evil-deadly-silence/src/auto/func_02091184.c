/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 x;
    s32 y;
    s32 z;
} Bone;

typedef struct {
    u8 unk_00[0x14];
    u8 *info;
} Model;

extern Bone *data_021402e8;

void func_02091184(Model **self, s32 index) {
    Bone *bone = &data_021402e8[(*self)->info[1]];

    bone[index].x = bone[index].y = bone[index].z = 0;
}
