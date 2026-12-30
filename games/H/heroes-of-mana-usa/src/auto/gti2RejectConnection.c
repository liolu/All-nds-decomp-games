/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK gti2SendReject(void *, s32, s32);
M2C_UNK gti2MessageCheck(s32 *, s32 *);

void gti2RejectConnection(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 4) {
        return;
    }
    gti2MessageCheck(&arg1, &arg2);
    gti2SendReject(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xC) = 6;
}
