#include "m2c.h"

extern M2C_UNK sNceAnimDataClassName;

s32 *NceAnimDataClass_GetName(void) {
    return &sNceAnimDataClassName;
}
