/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_RoundUp4(u32);

s32 SOCLi_GetSizeCommandPipe(void *arg0) {
    s32 temp_r4;

    temp_r4 = SOCLi_RoundUp4(((u8 *) arg0)[3] * 4);
    return temp_r4 + SOCLi_RoundUp4((u32) * (u16 *) arg0);
}
