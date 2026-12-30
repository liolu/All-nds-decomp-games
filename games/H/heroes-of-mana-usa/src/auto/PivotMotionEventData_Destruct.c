#include "m2c.h"

M2C_UNK SceneEventData_NoopDtor();                      /* extern */

s32 PivotMotionEventData_Destruct(s32 arg0) {
    SceneEventData_NoopDtor();
    return arg0;
}
