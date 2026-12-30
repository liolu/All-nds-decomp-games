/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_SocWrite2(s32, s32, s32, s32);
extern s32 OSi_ThreadInfo;

void CPS_SocFlush(void) {
    s32 sendLen;
    void *soc;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc == NULL) {
        return;
    }
    sendLen = M2C_FIELD(soc, s32 *, 0x60);
    if (sendLen == 0) {
        return;
    }
    CPSi_SocWrite2(M2C_FIELD(soc, s32 *, 0x5C), sendLen, 0, 0);
    M2C_FIELD(soc, s32 *, 0x60) = 0;
}
