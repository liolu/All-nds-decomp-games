/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_SendMessage(s32, void *, s32);
s32 SOCLi_FreeCommandPacket(void *);

s32 SOCLi_SendCommandPacket(s32 pipe, void *packet) {
    s32 blockFlag;
    s32 sent;

    if ((packet == NULL) || (M2C_FIELD(packet, s8 *, 0xD) & 1)) {
        blockFlag = 1;
    } else {
        blockFlag = 0;
    }
    sent = OS_SendMessage(pipe, packet, blockFlag);
    if (sent == 0) {
        SOCLi_FreeCommandPacket(packet);
    }
    if (sent != 0) {
        return 0;
    }
    return -0x2A;
}
