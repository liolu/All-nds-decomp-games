#include "m2c.h"

extern void *MSL_OperatorNew(s32);
extern s32 BattleScene_GetCamera(void *);
extern void SceneEvent_Construct(void *, s32, void *, s32, s32);
extern void *CameraColorEventData_GetColorCurve(s32);
extern u8 gNullColorPlayerVtable;
extern u8 gCameraColorEventVtable;

void *CameraColorEvent_Construct(u8 *self, s32 data, void *scene, s32 flag, s32 eventArg) {
    void *r;
    SceneEvent_Construct(self, data, scene, flag, eventArg);
    *(u8 **) self          = &gCameraColorEventVtable;
    *(s32 *) (self + 0x14) = data;
    *(s32 *) (self + 0x18) = BattleScene_GetCamera(scene);
    if (CameraColorEventData_GetColorCurve(data) != 0) {
        void *o = CameraColorEventData_GetColorCurve(data);
        r       = (*(void *(**) (void *) )(*(u8 **) o + 0x18))(o);
    } else {
        r = MSL_OperatorNew(4);
        if (r != 0) {
            *(u8 **) r = &gNullColorPlayerVtable;
        }
    }
    *(void **) (self + 0x1c) = r;
    *(s32 *) (self + 0x20)   = 1;
    return self;
}
