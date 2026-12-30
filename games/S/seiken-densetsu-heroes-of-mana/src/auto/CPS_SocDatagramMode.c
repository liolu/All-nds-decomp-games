/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 OSi_ThreadInfo;

void CPS_SocDatagramMode(void) {
    void *soc;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc != NULL) {
        M2C_FIELD(soc, s8 *, 8)     = 0xA;
        M2C_FIELD(soc, s32 *, 0x44) = 0;
    }
}
