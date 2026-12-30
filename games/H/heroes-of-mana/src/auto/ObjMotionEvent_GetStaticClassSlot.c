#include "m2c.h"

extern M2C_UNK gObjMotionEventClass;

s32 *ObjMotionEvent_GetStaticClassSlot(void) {
    return &gObjMotionEventClass;
}
