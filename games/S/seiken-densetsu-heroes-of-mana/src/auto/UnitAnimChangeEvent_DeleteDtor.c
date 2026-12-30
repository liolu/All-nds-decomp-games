#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
M2C_UNK SceneEvent_NoopHook();                      /* extern */

s32 UnitAnimChangeEvent_DeleteDtor(s32 arg0) {
    SceneEvent_NoopHook();
    MSL_OperatorDelete(arg0);
    return arg0;
}
