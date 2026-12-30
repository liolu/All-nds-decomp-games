#include "m2c.h"

struct SceneEventData {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual s32 CreateEvent(void *, s32, s32);
};

struct BattleScene {
    u8 unk_00[0x44];
    s32 activeCapacity;
    s32 count;
    s32 *activeEvents;
};

extern "C" void *MSL_OperatorNewArray(s32);
extern "C" void MSL_OperatorDeleteArray(void *);
extern "C" void BattleScene_StartEventsOnStart(BattleScene *, s32);

extern "C" void BattleScene_StartEvent(BattleScene *scene, SceneEventData *eventData, s32 flag, s32 arg) {
    s32 event;
    s32 *newEvents;
    s32 *dst;
    s32 *src;
    s32 count;
    s32 i;
    s32 need;
    s32 newCapacity;

    event = eventData->CreateEvent(scene, flag, arg);
    need  = scene->count + 1;
    if (scene->activeCapacity < need) {
        newCapacity = scene->activeCapacity + (scene->activeCapacity >> 1);
        if (newCapacity <= need) {
            newCapacity = need;
        }
        newEvents = (s32 *) MSL_OperatorNewArray(newCapacity << 2);
        count     = scene->count;
        dst       = newEvents;
        src       = scene->activeEvents;
        for (i = 0; i < count; i++) {
            *dst++ = *src++;
        }
        MSL_OperatorDeleteArray(scene->activeEvents);
        scene->activeCapacity = newCapacity;
        scene->activeEvents   = newEvents;
    }
    scene->activeEvents[scene->count++] = event;
    BattleScene_StartEventsOnStart(scene, event);
}