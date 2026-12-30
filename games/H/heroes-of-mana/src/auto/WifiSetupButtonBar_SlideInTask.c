#include "m2c.h"

M2C_UNK WifiSetupButtonBar_SetY();                      /* extern */
M2C_UNK WifiSetupOam_GetPosition(s32, M2C_UNK, M2C_UNK *, s32 *); /* extern */
M2C_UNK WifiSetupTask_SetFunc(M2C_UNK, M2C_UNK *);    /* extern */
extern M2C_UNK data_ov123_020d7968;
extern void *data_ov123_020e4568;
extern M2C_UNK WifiSetupButtonBar_WaitTask;

void WifiSetupButtonBar_SlideInTask(M2C_UNK arg0) {
    s32 sp4;
    M2C_UNK sp0;

    WifiSetupOam_GetPosition(M2C_FIELD(data_ov123_020e4568, s32 *, 8), 0, &sp0, &sp4);
    sp4 -= 4;
    WifiSetupButtonBar_SetY();
    if (sp4 > (s32) M2C_FIELD(&data_ov123_020d7968, u16 *, 2)) {
        return;
    }
    WifiSetupButtonBar_SetY();
    WifiSetupTask_SetFunc(arg0, &WifiSetupButtonBar_WaitTask);
}
