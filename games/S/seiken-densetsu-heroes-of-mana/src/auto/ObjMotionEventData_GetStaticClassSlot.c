#include "m2c.h"

extern M2C_UNK gObjMotionEventDataClass;

s32 *ObjMotionEventData_GetStaticClassSlot(void) {
    return &gObjMotionEventDataClass;
}
