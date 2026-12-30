/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_MOV_MBP_StartDownloadAll();                      /* extern */
extern void *data_ov123_020dfbcc;

s32 WifiSetup_AdvanceState5To6(void) {
    if (M2C_FIELD(data_ov123_020dfbcc, u8 *, 0xA90) != 5) {
        return 0;
    }
    M2C_FIELD(data_ov123_020dfbcc, u8 *, 0xA90) = 6U;
    DWCi_MOV_MBP_StartDownloadAll();
    return 1;
}
