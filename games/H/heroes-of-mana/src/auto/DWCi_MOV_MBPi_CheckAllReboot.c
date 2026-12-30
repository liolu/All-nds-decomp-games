/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MB_EndToIdle();                             /* extern */
extern void *data_ov123_020e46e8;

void DWCi_MOV_MBPi_CheckAllReboot(void) {
    if (M2C_FIELD(data_ov123_020e46e8, u16 *, 0) != 4) {
        return;
    }
    if (M2C_FIELD(data_ov123_020e46e8, u16 *, 2) != M2C_FIELD(data_ov123_020e46e8, u16 *, 0xC)) {
        return;
    }
    MB_EndToIdle();
}
