#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
M2C_UNK SceneEventData_NoopDtor();                      /* extern */

s32 CameraFCurveEventData_DeleteDtor(s32 arg0) {
    SceneEventData_NoopDtor();
    MSL_OperatorDelete(arg0);
    return arg0;
}
