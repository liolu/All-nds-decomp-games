#include "m2c.h"

M2C_UNK WavefrontObjData_GetTotalDuration(s32);                   /* extern */

void ObjModel_GetAnimFrameCount(void *arg0) {
    WavefrontObjData_GetTotalDuration(M2C_FIELD(arg0, s32 *, 4));
}
