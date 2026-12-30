#include "m2c.h"

extern M2C_UNK sNceTextureDataClassName;

s32 *NceTextureDataClass_GetName(void) {
    return &sNceTextureDataClassName;
}
