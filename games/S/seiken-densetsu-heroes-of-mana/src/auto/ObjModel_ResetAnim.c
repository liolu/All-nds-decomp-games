#include "m2c.h"
#include "ov004_class_state.h"

s32 WavefrontObjData_GetFirstFrame(s32);
s32 WavefrontObjData_GetNextFrame(s32, s32);

void ObjModel_ResetAnim(ObjModel *self) {
    s32 nextFrame;

    self->animFrame = -1;
    self->unk_C     = WavefrontObjData_GetFirstFrame(self->animFrameCount);
    self->unk_10    = 0;
    nextFrame       = WavefrontObjData_GetNextFrame(self->animFrameCount, self->unk_C);
    self->unk_14    = nextFrame;
    if (nextFrame == 0) {
        self->unk_14 = self->unk_C;
    }
}
