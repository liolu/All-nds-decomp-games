/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OSi_ReferSymbol(s32);
extern s32 OSi_ThreadInfo;

void CPS_SetSsl(s8 useSsl) {
    void *soc;

    OSi_ReferSymbol(0x02000BEC);
    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc != NULL) {
        M2C_FIELD(soc, s8 *, 9) = useSsl;
    }
}
