/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_TcpReadRaw(void *, void *);
s32 udp_read_raw(void *, void *);
s32 CPSi_SslRead(void *, void *);
extern s32 OSi_ThreadInfo;

s32 CPS_SocRead(s32 *lenOut) {
    void *soc;

    soc = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    if (soc != NULL) {
        if ((u32) (u8) (M2C_FIELD(soc, u8 *, 8) + 0xF6) <= 1U) {
            return udp_read_raw(lenOut, soc);
        }
        if (M2C_FIELD(soc, u8 *, 9) != 0) {
            return CPSi_SslRead(lenOut, soc);
        }
        return CPSi_TcpReadRaw(lenOut, soc);
    }
    *lenOut = 0;
    return 0;
}
