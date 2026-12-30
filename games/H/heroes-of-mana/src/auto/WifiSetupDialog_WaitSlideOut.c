/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupTask_SetFunc(M2C_UNK, M2C_UNK *);    /* extern */
extern void *data_ov123_020e46e4;
extern M2C_UNK WifiSetupDialog_SlideOut;

void WifiSetupDialog_WaitSlideOut(M2C_UNK arg0) {
    M2C_FIELD(data_ov123_020e46e4, u8 *, 0x1D) = (u8) (M2C_FIELD(data_ov123_020e46e4, u8 *, 0x1D) + 1);
    if ((u32) M2C_FIELD(data_ov123_020e46e4, u8 *, 0x1D) < 8U) {
        return;
    }
    WifiSetupTask_SetFunc(arg0, &WifiSetupDialog_SlideOut);
}
