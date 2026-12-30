#include "m2c.h"

s32 **MSL_OperatorNew(s32);
s32 Mtx33_Identity(s32 **);
extern M2C_UNK gPivotMotionEventVtable;

s32 **PivotMotionEventClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x44);
    if (obj != NULL) {
        *obj = &gPivotMotionEventVtable;
        Mtx33_Identity((void *) ((u8 *) obj + 0x18));
    }
    return obj;
}
