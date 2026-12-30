/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_SetThreadPriority(M2C_UNK *, s32);       /* extern */
extern s32 data_ov123_020d9820;
extern M2C_UNK data_ov123_020df39c;
extern M2C_UNK data_ov123_020df45c;

void CPS_SetThreadPriority(s32 arg0) {
    data_ov123_020d9820 = arg0;
    OS_SetThreadPriority(&data_ov123_020df45c, arg0);
    OS_SetThreadPriority(&data_ov123_020df39c, arg0);
}
