#include "m2c.h"

extern M2C_UNK sGEngineClassName;

s32 *GEngineClass_GetName(void) {
    return &sGEngineClassName;
}
