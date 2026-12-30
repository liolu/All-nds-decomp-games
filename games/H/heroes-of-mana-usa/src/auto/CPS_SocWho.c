/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 OSi_ThreadInfo;

s32 CPS_SocWho(u16 *remotePort, s32 *remoteIp) {
    u8 state;
    void *soc;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if ((soc != NULL) && ((state = M2C_FIELD(soc, u8 *, 8), (state == 4)) || (state == 0xA))) {
        if (remotePort != NULL) {
            *remotePort = M2C_FIELD(soc, u16 *, 0x18);
        }
        if (remoteIp != NULL) {
            *remoteIp = M2C_FIELD(soc, s32 *, 0x14);
        }
        return M2C_FIELD(soc, s32 *, 0x1C);
    }
    return 0;
}
