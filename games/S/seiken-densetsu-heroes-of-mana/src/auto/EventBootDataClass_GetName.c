#include "m2c.h"

extern M2C_UNK sEventBootDataClassName;

s32 *EventBootDataClass_GetName(void) {
    return &sEventBootDataClassName;
}
