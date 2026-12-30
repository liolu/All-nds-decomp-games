/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_MOV_WH_Initialize();                      /* extern */
M2C_UNK _DWCi_MOVPrepare();                      /* extern */
extern void *data_ov123_020e46ec;

s32 DWCi_MOVStartAdmitChild(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_ov123_020e46ec, u8 *, 0xA90);
    if ((temp_r0 == 1) || (temp_r0 == 0x1A) || (temp_r0 == 0x1D)) {
        _DWCi_MOVPrepare();
        DWCi_MOV_WH_Initialize();
        M2C_FIELD(data_ov123_020e46ec, u8 *, 0xA90) = 2U;
        return 1;
    }
    return 0;
}
