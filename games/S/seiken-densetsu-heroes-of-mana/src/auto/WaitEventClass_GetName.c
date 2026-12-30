#include "m2c.h"

extern M2C_UNK sWaitEventClassName;

s32 *WaitEventClass_GetName(void) {
    return &sWaitEventClassName;
}
