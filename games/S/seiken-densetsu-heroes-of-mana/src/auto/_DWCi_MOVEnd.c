/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_MOV_WH_End();                      /* extern */
s32 DWCi_MOV_WH_GetSystemState();                          /* extern */
extern void *data_ov123_020dfbcc;

s32 _DWCi_MOVEnd(void) {
    if (DWCi_MOV_WH_GetSystemState() != 1) {
        return 0;
    }
    DWCi_MOV_WH_End();
    M2C_FIELD(data_ov123_020dfbcc, s8 *, 0xA90) = 1;
    return 1;
}
