#include "m2c.h"

extern M2C_UNK sNceMotionEventDataClassName;

s32 *NceMotionEventDataClass_GetName(void) {
    return &sNceMotionEventDataClassName;
}
