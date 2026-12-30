/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 (*sCpsFree)();

void CPSi_SslClose(void *soc) {
    void *sslContext;

    sslContext                         = M2C_FIELD(soc, void **, 0xC);
    M2C_FIELD(sslContext, s8 *, 0x455) = 0;
    if (M2C_FIELD(sslContext, s32 *, 0x824) != 0) {
        sCpsFree(M2C_FIELD(sslContext, s32 *, 0x824));
    }
    M2C_FIELD(sslContext, s32 *, 0x824) = 0;
}
