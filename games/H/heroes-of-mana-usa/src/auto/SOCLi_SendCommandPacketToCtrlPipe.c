/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_SendCommandPacket(s32, s32);
s32 SOCLi_GetCtrlPipe();

void SOCLi_SendCommandPacketToCtrlPipe(void *socket, s32 packet) {
    SOCLi_SendCommandPacket(SOCLi_GetCtrlPipe(), packet);
}
