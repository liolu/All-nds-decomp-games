/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MIi_CpuClear32(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_ov123_020dcc28;
extern M2C_UNK data_ov123_020dcca8;

void DWCi_ClearGT2ConnectionList(void) {
    MIi_CpuClear32(0, &data_ov123_020dcc28, 0x80);
    MIi_CpuClear32(0, &data_ov123_020dcca8, 0x100);
}
