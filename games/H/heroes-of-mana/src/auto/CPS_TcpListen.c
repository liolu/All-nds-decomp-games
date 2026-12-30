/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_TcpListenRaw(void *);
s32 CPSi_SslListen(void *);
extern s32 OSi_ThreadInfo;

void CPS_TcpListen(void) {
    void *soc;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc == NULL) {
        return;
    }
    if (M2C_FIELD(soc, u8 *, 9) != 0) {
        CPSi_SslListen(soc);
        return;
    }
    CPSi_TcpListenRaw(soc);
}
