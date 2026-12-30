/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
s32 SetTrsDataFirst(s32 *);
void SetBigTrans(s32, s32, s32, s32);

extern s32 gTensouBuffers[];
void SetGameConditionForChild(void) {
    s32 size;
    s32 v             = SetTrsDataFirst(&size);
    gTensouBuffers[1] = v;
    SetBigTrans(v, size, 1, 1);
}
