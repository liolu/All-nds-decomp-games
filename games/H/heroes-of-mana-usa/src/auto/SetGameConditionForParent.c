/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 SetTrsDataFirstForParent(s32 *);
s32 SetBigTrans(s32, s32, s32, s32);
extern s32 gTensouBuffers[];

void SetGameConditionForParent(void) {
    s32 size;
    s32 buffer;

    buffer            = SetTrsDataFirstForParent(&size);
    gTensouBuffers[2] = buffer;
    SetBigTrans(buffer, size, 2, 1);
}
