#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK SceneEvent_NoopHook(void *);                /* extern */
extern M2C_UNK data_ov004_020cec88;

void *CameraMotionEvent_DeleteDtor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cec88;
    MSL_OperatorDelete(M2C_FIELD(arg0, void **, 0x24));
    SceneEvent_NoopHook(arg0);
    MSL_OperatorDelete(arg0);
    return arg0;
}
