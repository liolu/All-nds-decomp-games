#include "m2c.h"

s32 SOCLi_ExecCommandPacket(s32);

void SOCLi_ExecCommandPacketInSendPipe(void *packet) {
    SOCLi_ExecCommandPacket(M2C_FIELD(packet, s32 *, 0x68));
}
