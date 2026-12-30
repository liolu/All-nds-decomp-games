#include "m2c.h"

s32 **MSL_OperatorNew(s32);
s32 Mtx33_Identity(s32 **);
extern M2C_UNK gUnitMotionEventVtable;

s32 **UnitMotionEventClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x40);
    if (obj != NULL) {
        *obj = &gUnitMotionEventVtable;
        Mtx33_Identity((void *) ((u8 *) obj + 0x18));
    }
    return obj;
}
