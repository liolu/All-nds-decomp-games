/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" s32 Math_RandomRange(s32, s32);
struct P {
    s32 min, max;
    s32 Roll() const {
        return Math_RandomRange(min, max);
    }
};
typedef struct EventBootEvent {
    void *vtable;
    u8 unk_04[0x10];
    void *data;
    s32 remaining;
    s32 startedCount;
    s32 interval;
    s32 timer;
} EventBootEvent;
extern "C" {
extern u8 gEventBootEventVtable[];
void SceneEvent_Construct(EventBootEvent *, void *, s32, s32, s32);
P EventBootData_GetCountRange(void *);
P EventBootData_GetIntervalRange(void *);
EventBootEvent *EventBootEvent_Construct(EventBootEvent *event, void *data, s32 scene, s32 flag, s32 eventArg) {
    SceneEvent_Construct(event, data, scene, flag, eventArg);
    event->vtable       = gEventBootEventVtable;
    event->data         = data;
    event->remaining    = EventBootData_GetCountRange(data).Roll();
    event->startedCount = 0;
    event->interval     = EventBootData_GetIntervalRange(data).Roll();
    event->timer        = -1;
    return event;
}
}
