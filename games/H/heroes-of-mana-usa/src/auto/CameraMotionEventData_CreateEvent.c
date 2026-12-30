#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 CameraMotionEvent_Construct(s32, s32, s32, s32, s32);

void CameraMotionEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg) {
    s32 event;

    event = MSL_OperatorNew(0x28);
    if (event == 0) {
        return;
    }
    CameraMotionEvent_Construct(event, self, scene, flag, eventArg);
}
