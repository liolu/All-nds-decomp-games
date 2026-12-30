/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

u32 AOSS_Ntohs(u16);
s32 AOSS_DecodePacket(void *);
s32 AOSS_AstsRestartRes(s32, void *, s32 *, s32);
s32 AOSS_AstsSetSecureRes(s32, void *, s32 *, s32);
s32 AOSS_AstsSetInitRes(s32, void *, s32 *, s32);

s32 AOSS_RecvMessage(s32 step, void *packet, s32 *retryCount, s32 seqIdBuf) {
    s32 seqId;
    s32 nextStep;
    u32 command;
    void *header;

    nextStep = step;
    seqId    = seqIdBuf;
    header   = packet + 0xC;
    if (AOSS_Ntohs(M2C_FIELD(packet, u16 *, 0xC)) < 1U) {
        *retryCount += 1;
        return nextStep;
    }
    if (M2C_FIELD(header, u8 *, 0xF) != 0x11) {
        *retryCount += 1;
        return nextStep;
    }
    if (AOSS_DecodePacket(packet + 0xC) > 0) {
        *retryCount += 1;
        return nextStep;
    }
    command = AOSS_Ntohs(M2C_FIELD(header, u16 *, 6));
    switch (command) {                              /* irregular */
        case 0x1010:
            nextStep = AOSS_AstsSetInitRes(nextStep, packet, retryCount, seqId);
            break;
        case 0x2010:
            nextStep = AOSS_AstsSetSecureRes(nextStep, packet, retryCount, seqId);
            break;
        case 0x3010:
            nextStep = AOSS_AstsRestartRes(nextStep, packet, retryCount, seqId);
            break;
    }
    return nextStep;
}
