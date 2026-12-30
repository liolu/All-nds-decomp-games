/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 sDhcpSendBuf[];
extern u32 sRequestedIp;
extern u32 sDhcpServerId;
u8 *dhcp_setcommon(u8 *, s32, s32 *);
s32 pad_mem(s32, u32, u8 *, u32);
u32 CPS_SocWrite(u8 *, u32);

s32 dhcp_send_request(s32 requestType) {
    u8 *packet;
    s32 xid;
    u8 *option;
    s32 length;

    packet = sDhcpSendBuf + 0x2a;
    option = dhcp_setcommon(packet, 3, &xid);
    if (requestType == 0) {
        option[0]  = 0x32;
        option[1]  = 4;
        option[2]  = (u8) ((u16) (sRequestedIp >> 16) >> 8);
        option[3]  = (u8) (sRequestedIp >> 16);
        option[4]  = (u8) ((u16) sRequestedIp >> 8);
        option[5]  = (u8) sRequestedIp;
        option[6]  = 0x36;
        option[7]  = 4;
        option[8]  = (u8) ((u16) (sDhcpServerId >> 16) >> 8);
        option[9]  = (u8) (sDhcpServerId >> 16);
        option[10] = (u8) ((u16) sDhcpServerId >> 8);
        option[11] = (u8) sDhcpServerId;
        option += 0xc;
    }
    option[0] = 0xff;
    length    = pad_mem(0, 0x12c, option + 1, (u32) (option + 1) - (u32) packet);
    CPS_SocWrite(packet, (u32) length - (u32) packet);
    return xid;
}
