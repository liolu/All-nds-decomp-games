/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_SetState(M2C_UNK);               /* extern */
M2C_UNK DWCi_UpdateServersAsync();                      /* extern */
extern void *data_ov123_020e1728;

void DWCi_LoginCallback(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    if (arg0 == 0) {
        M2C_FIELD(data_ov123_020e1728, s32 *, 0x64) = arg1;
        DWCi_SetState(3);
        DWCi_UpdateServersAsync();
    } else {
        DWCi_SetState(0);
    }
    temp_r3 = M2C_FIELD(data_ov123_020e1728, M2C_UNK(**)(s32, s32, s32), 0x70);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r3(arg0, arg1, M2C_FIELD(data_ov123_020e1728, s32 *, 0x74));
}
