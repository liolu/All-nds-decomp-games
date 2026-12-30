#include "m2c.h"
extern "C" s32 Math_RandomRange(s32, s32);
struct IntRange {
    s32 min, max;
    s32 Roll() const {
        return Math_RandomRange(min, max);
    }
};
struct EventBootEvent {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void *GetScene();
    u8 unk_04[0x10];
    void *data;
    s32 remaining;
    s32 startedCount;
    s32 interval;
    s32 timer;
};
extern "C" {
void BattleScene_QueueEventStart(void *, s32, s32, s32);
s32 EventBootData_GetTargetEvent(void *);
IntRange EventBootData_GetIntervalRange(void *);
void EventBootEvent_Update(EventBootEvent *event) {
    if (++event->timer < event->interval) {
        return;
    }
    if (event->remaining <= 0) {
        return;
    }
    void *scene = event->GetScene();
    BattleScene_QueueEventStart(scene, EventBootData_GetTargetEvent(event->data), 1, event->startedCount);
    event->startedCount++;
    event->interval = EventBootData_GetIntervalRange(event->data).Roll();
    event->timer    = -1;
}
}
