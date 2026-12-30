#include "m2c.h"
extern u8 gWaitEventVtable;
void SceneEvent_Construct(void *, s32, s32, s8, s32);
void *WaitEvent_Construct(s32 *event, s32 data, s32 scene, s8 flag, s32 eventArg) {
    SceneEvent_Construct(event, data, scene, flag, eventArg);
    event[0] = &gWaitEventVtable;
    event[5] = data;
    event[6] = -1;
    return event;
}
