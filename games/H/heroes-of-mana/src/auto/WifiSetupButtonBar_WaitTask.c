/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTask_SetFunc(M2C_UNK, M2C_UNK *);    /* extern */
extern void *data_ov123_020e4568;
extern M2C_UNK WifiSetupButtonBar_InputTask;

void WifiSetupButtonBar_WaitTask(M2C_UNK arg0) {
    M2C_FIELD(data_ov123_020e4568, s8 *, 0x16)  = -1;
    M2C_FIELD(data_ov123_020e4568, u16 *, 0x14) = (u16) (M2C_FIELD(data_ov123_020e4568, u16 *, 0x14) + 1);
    if ((u32) M2C_FIELD(data_ov123_020e4568, u16 *, 0x14) < 4U) {
        return;
    }
    M2C_FIELD(data_ov123_020e4568, u16 *, 0x14) = 0U;
    WifiSetupTask_SetFunc(arg0, &WifiSetupButtonBar_InputTask);
}
