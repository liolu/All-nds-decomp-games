#include "m2c.h"

extern M2C_UNK sWaitEventDataClassName;

s32 *WaitEventDataClass_GetName(void) {
    return &sWaitEventDataClassName;
}
