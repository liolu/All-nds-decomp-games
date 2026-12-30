#include "m2c.h"

extern M2C_UNK sWavefrontObjDataClassName;

s32 *WavefrontObjDataClass_GetName(void) {
    return &sWavefrontObjDataClassName;
}
