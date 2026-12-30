#include "m2c.h"
typedef struct VObject {
    u8 *vtable;
} VObject;
typedef struct {
    u8 unk_00[0x14];
    VObject *camera;
    u8 unk_18[0x30];
    s32 activeCount;
    VObject **activeEvents;
} SceneView;
extern s32 BattleScene_IsVisible(void *);
void BattleScene_Draw(SceneView *scene, void *engine) {
    s32 i;
    if (BattleScene_IsVisible(scene) == 0) {
        return;
    }
    for (i = 0; i < scene->activeCount; i++) {
        VObject *event = scene->activeEvents[i];
        (*(void (**)(VObject *, void *))(event->vtable + 0x2C))(event, engine);
    }
    {
        VObject *camera = scene->camera;
        (*(void (**)(VObject *, void *))(camera->vtable + 0xC))(camera, engine);
    }
}
