/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_TcpConnectRaw(void *);
s32 CPSi_SslConnect(void *);
extern s32 OSi_ThreadInfo;

s32 CPS_TcpConnect(void) {
    void *soc;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc != NULL) {
        if (M2C_FIELD(soc, u8 *, 9) != 0) {
            return CPSi_SslConnect(soc);
        }
        return CPSi_TcpConnectRaw(soc);
    }
    return 1;
}
