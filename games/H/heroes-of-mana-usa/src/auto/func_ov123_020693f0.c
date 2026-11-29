/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200e5a8(M2C_UNK *);                    /* extern */
extern M2C_UNK data_ov123_020df164;
extern M2C_UNK data_ov123_020df170;

void func_ov123_020693f0(void) {
    if (M2C_FIELD(&data_ov123_020df164, u8 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_ov123_020df164, u8 *, 0)     = 1U;
    M2C_FIELD(&data_ov123_020df164, s32 *, 0x24) = 0;
    M2C_FIELD(&data_ov123_020df164, s32 *, 8)    = 0;
    M2C_FIELD(&data_ov123_020df164, s32 *, 4)    = 0;
    func_0200e5a8(&data_ov123_020df170);
}
