/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_SendMessage(s32 *, s32, s32);
extern M2C_UNK sCommandPacketQueue;

void SOCLi_FreeCommandPacket(s32 packet) {
    if (packet == 0) {
        return;
    }
    OS_SendMessage(&sCommandPacketQueue, packet, 0);
}
