#include "m2c.h"

s32 WavefrontObjData_GetFirstFrame(s32);                       /* extern */
s32 WavefrontObjData_GetNextFrame(s32, s32);                  /* extern */

void ObjModel_ResetAnim(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 8)    = -1;
    M2C_FIELD(arg0, s32 *, 0xC)  = WavefrontObjData_GetFirstFrame(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r0                      = WavefrontObjData_GetNextFrame(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    }
}
