/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_TcpConnectRaw(void *);                    /* extern */
s32 ssl_connect_try(void *);                    /* extern */
M2C_UNK CPSi_md5_init(void *);                /* extern */
M2C_UNK CPSi_sha1_init(void *);                /* extern */

s32 CPSi_SslConnect(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    if ((M2C_FIELD(arg0, u8 *, 8) != 4) && (CPSi_TcpConnectRaw(arg0) != 0)) {
        return 1;
    }
    M2C_FIELD(temp_r4, s8 *, 0x455)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1D4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x454)  = 0;
    CPSi_sha1_init(temp_r4 + 0x2EC);
    CPSi_md5_init(temp_r4 + 0x3A4);
    return ssl_connect_try(arg0);
}
