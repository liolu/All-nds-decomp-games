#include "m2c.h"

extern M2C_UNK sNceMotionEventClassName;

s32 *NceMotionEventClass_GetName(void) {
    return &sNceMotionEventClassName;
}
