/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK CPSi_TcpConnectRaw(void *);                /* extern */
M2C_UNK CPSi_SslConnect(void *);                /* extern */
extern M2C_UNK OSi_ThreadInfo;

s32 CPS_TcpConnect(void) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, u8 *, 9) != 0) {
            return CPSi_SslConnect(temp_r0);
        }
        return CPSi_TcpConnectRaw(temp_r0);
    }
    return 1;
}
