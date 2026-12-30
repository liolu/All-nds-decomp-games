#include "m2c.h"

extern M2C_UNK sEventBootEventClassName;

s32 *EventBootEventClass_GetName(void) {
    return &sEventBootEventClassName;
}
