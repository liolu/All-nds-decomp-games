/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *SOCLi_AllocCommandPacket(s8);

void SOCLi_CreateCommandPacket(s32 handler, void *socket, s8 flags) {
    void *packet;

    packet = SOCLi_AllocCommandPacket(flags);
    if (packet == NULL) {
        return;
    }
    M2C_FIELD(packet, s32 *, 0)   = handler;
    M2C_FIELD(packet, void **, 4) = socket;
    M2C_FIELD(packet, s32 *, 8)   = 0;
    M2C_FIELD(packet, s8 *, 0xC)  = (s8) M2C_FIELD(socket, s8 *, 0x73);
    M2C_FIELD(packet, s8 *, 0xD)  = flags;
}
