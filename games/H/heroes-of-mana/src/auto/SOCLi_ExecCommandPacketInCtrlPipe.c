/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern void SOCLi_ExecCommandPacket(s32, void *);
extern s32 SOCLi_GetCtrlPipe(void);
void SOCLi_ExecCommandPacketInCtrlPipe(void *socket, void *packet) {
    SOCLi_ExecCommandPacket(SOCLi_GetCtrlPipe(), packet);
}
