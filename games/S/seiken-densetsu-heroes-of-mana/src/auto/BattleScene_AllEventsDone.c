#include "m2c.h"
typedef struct {
    u8 unk_00[8];
    s32 count;
    s32 *events;
} EventList;
typedef struct {
    u8 unk_00[0x10];
    EventList *effectData;
    u8 unk_14[0x2c];
    s32 frame;
    u8 unk_44[4];
    s32 activeEventCount;
} SceneView;
s32 SceneEventData_GetTriggerType(void *);
s32 SceneEventData_GetTriggerFrame(void *);
s32 BattleScene_AllEventsDone(SceneView *scene) {
    s32 i;
    s32 done;
    for (i = 0; i < scene->effectData->count; i++) {
        void *e = (void *) scene->effectData->events[i];
        if (SceneEventData_GetTriggerType(e) == 0) {
            if (SceneEventData_GetTriggerFrame(e) > scene->frame) {
                return 0;
            }
        }
    }
    done = 0;
    if (scene->frame < 0) {
        return done;
    }
    if (scene->activeEventCount <= 0) {
        done = 1;
    }
    return done;
}
