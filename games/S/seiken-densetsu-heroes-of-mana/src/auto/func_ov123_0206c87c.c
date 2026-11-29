/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_ov123_020da6cc;
extern s32 data_ov123_020da6dc;
extern s32 data_ov123_020da700;
extern M2C_UNK data_ov123_020da718;
extern void *data_ov123_020dbee0;
extern s32 data_ov123_020dbeec;

void func_ov123_0206c87c(void) {
    data_ov123_020da700                       = M2C_FIELD(data_ov123_020dbee0, s32 *, 4);
    data_ov123_020da6cc                       = M2C_FIELD(data_ov123_020dbee0, s32 *, 8);
    data_ov123_020da6dc                       = M2C_FIELD(data_ov123_020dbee0, s32 *, 0xC);
    M2C_FIELD(&data_ov123_020da718, s32 *, 0) = (s32) M2C_FIELD(data_ov123_020dbee0, s32 *, 0x10);
    M2C_FIELD(&data_ov123_020da718, s32 *, 4) = (s32) M2C_FIELD(data_ov123_020dbee0, s32 *, 0x14);
    data_ov123_020dbeec |= 2;
}
