#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK SceneEvent_NoopHook(void *);                /* extern */
extern M2C_UNK data_ov004_020ca124;

void *CameraFCurveEvent_DeleteDtor(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020ca124;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x30);
    if (temp_r0 != NULL) {
        (*(void (**)(void *))(*(u8 **) temp_r0 + 4))(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x2C);
    if (temp_r0_2 != NULL) {
        (*(void (**)(void *))(*(u8 **) temp_r0_2 + 4))(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x28);
    if (temp_r0_3 != NULL) {
        (*(void (**)(void *))(*(u8 **) temp_r0_3 + 4))(temp_r0_3);
    }
    SceneEvent_NoopHook(arg0);
    MSL_OperatorDelete(arg0);
    return arg0;
}
