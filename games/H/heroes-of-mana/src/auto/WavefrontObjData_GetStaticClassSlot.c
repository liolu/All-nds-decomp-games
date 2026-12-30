#include "m2c.h"

extern M2C_UNK gWavefrontObjDataClass;

s32 *WavefrontObjData_GetStaticClassSlot(void) {
    return &gWavefrontObjDataClass;
}
