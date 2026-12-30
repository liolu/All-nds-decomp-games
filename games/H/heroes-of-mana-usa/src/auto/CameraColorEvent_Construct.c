#include "m2c.h"

extern void *MSL_OperatorNew(s32);
extern s32 BattleScene_GetCamera(void *);
extern void SceneEvent_Construct(void *, s32, void *, s32, s32);
extern void *CameraColorEventData_GetColorCurve(s32);
extern u8 data_ov004_020ce7c4;
extern u8 data_ov004_020cefe0;

void *CameraColorEvent_Construct(u8 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    void *r;
    SceneEvent_Construct(arg0, arg1, arg2, arg3, arg4);
    *(u8 **) arg0          = &data_ov004_020cefe0;
    *(s32 *) (arg0 + 0x14) = arg1;
    *(s32 *) (arg0 + 0x18) = BattleScene_GetCamera(arg2);
    if (CameraColorEventData_GetColorCurve(arg1) != 0) {
        void *o = CameraColorEventData_GetColorCurve(arg1);
        r       = (*(void *(**) (void *) )(*(u8 **) o + 0x18))(o);
    } else {
        r = MSL_OperatorNew(4);
        if (r != 0) {
            *(u8 **) r = &data_ov004_020ce7c4;
        }
    }
    *(void **) (arg0 + 0x1c) = r;
    *(s32 *) (arg0 + 0x20)   = 1;
    return arg0;
}
