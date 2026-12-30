#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 CameraFCurveEvent_Construct(s32, s32, s32, s32, s32);

void CameraFCurveEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg) {
    s32 event;

    event = MSL_OperatorNew(0x38);
    if (event == 0) {
        return;
    }
    CameraFCurveEvent_Construct(event, self, scene, flag, eventArg);
}
