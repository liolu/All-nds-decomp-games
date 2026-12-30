#include "m2c.h"
#include "ov004_class_state.h"

s32 WavefrontObjData_GetTotalDuration(s32);

void ObjModel_GetAnimFrameCount(ObjModel *self) {
    WavefrontObjData_GetTotalDuration(self->animFrameCount);
}
