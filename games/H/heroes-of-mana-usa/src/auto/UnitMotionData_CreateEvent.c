#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 UnitMotionEvent_Construct(s32, s32, s32, s32, s32);

void UnitMotionData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg) {
    s32 event;

    event = MSL_OperatorNew(0x40);
    if (event == 0) {
        return;
    }
    UnitMotionEvent_Construct(event, self, scene, flag, eventArg);
}
