/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern u8 *OSi_ThreadInfo[];
extern u8 data_ov123_020df47c[];
s32 no_need_inq(s32);
void send_tcp(s32, s32, void *, s32, s32);
s32 get_targetip(s32);
void send_arprequest(s32);
void tcp_send_handshake(u8 *p, s32 a, s32 b) {
    if (no_need_inq(*(s32 *) (p + 0x1c)) != 0 || (u8 *) OSi_ThreadInfo[1] != data_ov123_020df47c) {
        send_tcp(0, 0, p, a, b);
    } else {
        send_arprequest(get_targetip(*(s32 *) (p + 0x1c)));
    }
}
