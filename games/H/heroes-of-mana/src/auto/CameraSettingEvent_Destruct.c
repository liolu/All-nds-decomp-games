#include "m2c.h"

M2C_UNK SceneEvent_NoopHook();                      /* extern */

s32 CameraSettingEvent_Destruct(s32 arg0) {
    SceneEvent_NoopHook();
    return arg0;
}
