#include "m2c.h"

M2C_UNK MI_CpuFill8(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK data_ov123_020dc0e4;

void CPSi_SslCleanup(void) {
    MI_CpuFill8(&data_ov123_020dc0e4, 0, 0x170);
}
