/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_TcpConnectRaw(void *);
s32 ssl_connect_try(void *);
s32 CPSi_md5_init(void *);
s32 CPSi_sha1_init(void *);

s32 CPSi_SslConnect(void *soc) {
    void *sslContext;

    sslContext = M2C_FIELD(soc, void **, 0xC);
    if ((M2C_FIELD(soc, u8 *, 8) != 4) && (CPSi_TcpConnectRaw(soc) != 0)) {
        return 1;
    }
    M2C_FIELD(sslContext, s8 *, 0x455)  = 0;
    M2C_FIELD(sslContext, s32 *, 0x1D4) = 0;
    M2C_FIELD(sslContext, s8 *, 0x454)  = 0;
    CPSi_sha1_init(sslContext + 0x2EC);
    CPSi_md5_init(sslContext + 0x3A4);
    return ssl_connect_try(soc);
}
