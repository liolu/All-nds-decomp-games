#include "m2c.h"

M2C_UNK DWCi_MOV_MBP_Init(s32, u16);              /* extern */
extern void *data_ov123_020e470c;

void _DWCi_MOVStartWaitChild(void) {
    DWCi_MOV_MBP_Init(M2C_FIELD(data_ov123_020e470c, s32 *, 0xAC8), M2C_FIELD(data_ov123_020e470c, u16 *, 0x648));
}
