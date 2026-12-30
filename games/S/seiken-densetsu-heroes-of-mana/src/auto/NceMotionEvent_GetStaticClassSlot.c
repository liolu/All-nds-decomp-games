#include "m2c.h"

extern M2C_UNK gNceMotionEventClass;

s32 *NceMotionEvent_GetStaticClassSlot(void) {
    return &gNceMotionEventClass;
}
