/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov123_0206f1f8(u32);

s32 func_ov123_0206d050(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_ov123_0206f1f8(((u8 *) arg0)[3] * 4);
    return temp_r4 + func_ov123_0206f1f8((u32) * (u16 *) arg0);
}
