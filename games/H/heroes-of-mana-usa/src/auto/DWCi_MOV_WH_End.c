/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_End(M2C_UNK *);                              /* extern */
M2C_UNK OS_Terminate();                            /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern void *data_ov123_020e46e8;
extern M2C_UNK DWCi_MOV_WH_StateOutEnd;

s32 DWCi_MOV_WH_End(void) {
    if (M2C_FIELD(data_ov123_020e46e8, s32 *, 0x40) != 1) {
        OS_Terminate();
    }
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_End(&DWCi_MOV_WH_StateOutEnd) == 2) {
        return 1;
    }
    DWCi_MOV_WH_ChangeSysState(9);
    return 0;
}
