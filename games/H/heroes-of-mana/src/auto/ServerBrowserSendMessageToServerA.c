/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 inet_addr(s32);
s32 SBSendMessageToServer(s32, s32, u16, s32, s32);

void ServerBrowserSendMessageToServerA(s32 sb, s32 ip, s32 port, s32 data, s32 len) {
    SBSendMessageToServer(sb + 0x4C, inet_addr(ip), (u16) ((u8) (port >> 8) | ((port << 8) & 0xFF00)), data, len);
}
