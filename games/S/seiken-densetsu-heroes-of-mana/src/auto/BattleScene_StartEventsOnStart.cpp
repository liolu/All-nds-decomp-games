#include "m2c.h"
struct SceneEvent {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual s32 GetEventId();
    virtual void vfunc_18();
    virtual s32 vfunc_1C();
};
struct EventList {
    u8 unk_00[8];
    s32 count;
    void **events;
};
struct BattleScene {
    u8 unk_00[0x10];
    EventList *effectData;
};
extern "C" {
s32 SceneEventData_GetTriggerType(void *);
s32 SceneEventData_GetTriggerEventId(void *);
void BattleScene_StartEvent(void *, void *, s32, s32);
void BattleScene_StartEventsOnStart(BattleScene *scene, SceneEvent *event);
}
void BattleScene_StartEventsOnStart(BattleScene *scene, SceneEvent *event) {
    s32 i;
    if (event->vfunc_1C() != 0) {
        return;
    }
    for (i = 0; i < scene->effectData->count; i++) {
        void *data = scene->effectData->events[i];
        if (SceneEventData_GetTriggerType(data) == 1) {
            s32 eventId = SceneEventData_GetTriggerEventId(data);
            if (eventId == event->GetEventId()) {
                BattleScene_StartEvent(scene, data, 0, 0);
            }
        }
    }
}
