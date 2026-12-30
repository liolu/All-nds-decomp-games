/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MI_CpuCopy8(s32, void *, M2C_UNK);          /* extern */
u16 WM_GetNextTgid();                               /* extern */
M2C_UNK DWCi_MOV_WH_SetGgid(s32);                   /* extern */
extern void *data_ov123_020e46ec;

void _DWCi_MOVPrepare(void) {
    DWCi_MOV_WH_SetGgid(M2C_FIELD(data_ov123_020e46ec, s32 *, 0xAC8));
    M2C_FIELD(data_ov123_020e46ec, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_ov123_020e46ec, u16 *, 0x648) = WM_GetNextTgid();
    MI_CpuCopy8(M2C_FIELD(data_ov123_020e46ec, s32 *, 0xAA4), data_ov123_020e46ec + 0xA50, 0x40);
    M2C_FIELD(data_ov123_020e46ec, s8 *, 0xA93)  = 0;
    M2C_FIELD(data_ov123_020e46ec, s32 *, 0x204) = 0;
    M2C_FIELD(data_ov123_020e46ec, u16 *, 0x648) = (u16) (M2C_FIELD(data_ov123_020e46ec, u16 *, 0x648) + 1);
}
