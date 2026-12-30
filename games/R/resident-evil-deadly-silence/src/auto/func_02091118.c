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
    u8 pad[0x48];
} Bone;

typedef struct {
    u8 pad[0x14];
    u8 *info;
} Model;

extern Bone *data_021402e8;
void __clear(void *, s32);

void func_02091118(Model **self, s32 index) {
    Vec3 zero;
    s32 offset;
    Bone *bones;
    Bone *bone;

    offset = (*self)->info[1];
    offset = offset * sizeof(Bone);
    bones  = (Bone *) ((u32) data_021402e8 + offset);
    if (bones != 0) {
        bone = &bones[index];
        __clear(&zero, sizeof(zero));
        bone->pos = zero;
        bone->flags &= ~1;
    }
}
