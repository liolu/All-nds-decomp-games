/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 memmove(s32, s32, s32);
u32 CPSi_SocWrite2(s32, u32, s32, u32);
extern s32 OSi_ThreadInfo;

u32 CPS_SocWrite(s32 data, u32 len) {
    s32 sendBuffer;
    u32 written;
    u32 pending;
    u32 pendingLen;
    void *soc;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc != NULL) {
        pendingLen = M2C_FIELD(soc, u32 *, 0x60);
        if (pendingLen != 0) {
            written = CPSi_SocWrite2(M2C_FIELD(soc, s32 *, 0x5C), pendingLen, data, len);
            pending = M2C_FIELD(soc, u32 *, 0x60);
            if (written >= pending) {
                M2C_FIELD(soc, u32 *, 0x60) = 0U;
                return written - pending;
            }
            sendBuffer = M2C_FIELD(soc, s32 *, 0x5C);
            memmove(sendBuffer, sendBuffer + written, pending - written);
            M2C_FIELD(soc, u32 *, 0x60) -= written;
            return 0U;
        }
        return CPSi_SocWrite2(data, len, 0, 0U);
    }
    return 0U;
}
