/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_StartParent(M2C_UNK *);                      /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
extern void *data_ov123_020e4708;
extern M2C_UNK DWCi_MOV_WH_StateOutStartParent;

s32 DWCi_MOV_WH_StateInStartParent(void) {
    if ((u32) (M2C_FIELD(data_ov123_020e4708, s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    if (WM_StartParent(&DWCi_MOV_WH_StateOutStartParent) != 2) {
        DWCi_MOV_WH_SetError();
        return 0;
    }
    M2C_FIELD(data_ov123_020e4708, s16 *, 0x50) = 0;
    M2C_FIELD(data_ov123_020e4708, s16 *, 0x52) = 1;
    return 1;
}
