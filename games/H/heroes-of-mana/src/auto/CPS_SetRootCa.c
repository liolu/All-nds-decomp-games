/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 OSi_ThreadInfo;

void CPS_SetRootCa(s32 caList, s32 caCount) {
    void *soc;
    void *sslContext;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc == NULL) {
        return;
    }
    sslContext = M2C_FIELD(soc, void **, 0xC);
    if (sslContext != NULL) {
        M2C_FIELD(sslContext, s32 *, 0x814) = caList;
        M2C_FIELD(sslContext, s32 *, 0x818) = caCount;
    }
}
