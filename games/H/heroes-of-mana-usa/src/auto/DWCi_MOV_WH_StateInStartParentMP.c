/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_StartMP(M2C_UNK *, void *, u16, void *, s32, s32); /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern void *data_ov123_020e46e8;
extern M2C_UNK DWCi_MOV_WH_StateOutStartParentMP;

s32 DWCi_MOV_WH_StateInStartParentMP(void) {
    if ((u32) (M2C_FIELD(data_ov123_020e46e8, s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    DWCi_MOV_WH_ChangeSysState(4);
    if (WM_StartMP(&DWCi_MOV_WH_StateOutStartParentMP, data_ov123_020e46e8 + 0x1060,
                   (u16) M2C_FIELD(data_ov123_020e46e8, s32 *, 0x12A4), data_ov123_020e46e8 + 0xF80,
                   (s32) (u16) M2C_FIELD(data_ov123_020e46e8, s32 *, 0x12A0), 1) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
