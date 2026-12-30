/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_ReceiveMessage(s32 *, s32 *, s32);
extern M2C_UNK sCommandPacketQueue;

s32 SOCLi_AllocCommandPacket(s32 flags) {
    s32 packet;

    if (OS_ReceiveMessage(&sCommandPacketQueue, &packet, flags) != 0) {
        return packet;
    }
    return 0;
}
