/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 CPSi_TcpWrite2Raw(void *, s32, void *, s32, void *);
void send_udp(void *, s32, void *);
void send_ping(void *, s32, void *);
s32 CPSi_SslWrite2(void *, s32, void *, s32, void *);
extern u8 OSi_ThreadInfo[];
extern u8 sSocSendError;
s32 CPSi_SocWrite2(void *data, s32 len, void *data2, s32 len2) {
    s32 result;
    u8 state;
    u8 *soc;

    soc = *(u8 **) (*(u8 **) (OSi_ThreadInfo + 4) + 0xA4);
    if (soc != NULL) {
        state = soc[8];
        if (state == 0xA) {
            if (len != 0) {
                send_udp(data, len, soc);
            }
            if (len2 != 0) {
                send_udp(data2, len2, soc);
            }
            result = len + len2;
        } else if (state == 0xB) {
            if (len != 0) {
                send_ping(data, len, soc);
            }
            if (len2 != 0) {
                send_ping(data2, len2, soc);
            }
            result = len + len2;
        } else if (soc[9] != 0) {
            result = CPSi_SslWrite2(data, len, data2, len2, soc);
        } else {
            result = CPSi_TcpWrite2Raw(data, len, data2, len2, soc);
        }
        if (sSocSendError == 0) {
            return result;
        }
    }
    return 0;
}
