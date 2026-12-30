#include "m2c.h"

extern M2C_UNK gNceMotionEventDataClass;

s32 *NceMotionEventData_GetStaticClassSlot(void) {
    return &gNceMotionEventDataClass;
}
