/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_MOV_WH_MemInit(void *);                /* extern */
extern void *data_ov123_020e46e8;

void DWCi_MOV_MBP_MemInit(void *arg0) {
    data_ov123_020e46e8 = arg0;
    DWCi_MOV_WH_MemInit(arg0 + 0x1B160);
    M2C_FIELD(data_ov123_020e46e8, s32 *, 0x1B140) = 0;
    M2C_FIELD(data_ov123_020e46e8, s32 *, 0x1B144) = 0;
}
