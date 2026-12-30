#include "m2c.h"
typedef struct {
    u8 unk_00[8];
    s32 count;
    s32 *events;
} EventList;
typedef struct {
    u8 unk_00[0x10];
    EventList *effectData;
} SceneView;
s32 SceneEventData_GetTriggerType(void *);
s32 SceneEventData_GetTriggerFrame(void *);
void BattleScene_StartEvent(void *, void *, s32, s32);
void BattleScene_StartEventsAtFrame(SceneView *scene, s32 frame) {
    s32 i = 0;
    if (scene->effectData->count <= 0) {
        return;
    }
    do {
        void *e = (void *) scene->effectData->events[i];
        if (SceneEventData_GetTriggerType(e) == 0 && frame == SceneEventData_GetTriggerFrame(e)) {
            BattleScene_StartEvent(scene, e, 0, 0);
        }
        i++;
    } while (i < scene->effectData->count);
}
