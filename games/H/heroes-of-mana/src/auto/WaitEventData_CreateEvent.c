#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 WaitEvent_Construct(s32, s32, s32, s32, s32);

void WaitEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg) {
    s32 event;

    event = MSL_OperatorNew(0x1C);
    if (event == 0) {
        return;
    }
    WaitEvent_Construct(event, self, scene, flag, eventArg);
}
