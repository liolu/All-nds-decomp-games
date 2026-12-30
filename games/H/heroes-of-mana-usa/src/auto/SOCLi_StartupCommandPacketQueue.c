/* compiler: 1.2/sp2p3 */
typedef int s32;
typedef unsigned char u8;
extern void OS_InitMessageQueue(void *, s32, s32);
extern void SOCLi_FreeCommandPacket(s32);
extern u8 *sSoclConfig;
extern s32 sCommandPacketPool;
extern u8 sCommandPacketQueue;
s32 SOCLi_StartupCommandPacketQueue(s32 count) {
    s32 memory, t2;
    s32 queueSize;
    s32 i;
    s32 packet;
    i         = count;
    queueSize = ((i * 4) + 3) & ~3;
    t2        = ((i * 0x2C) + 3) & ~3;
    memory    = (*(s32(**)(s32))(sSoclConfig + 0x18))(t2 + queueSize);
    if (memory == 0) {
        return -1;
    }
    OS_InitMessageQueue(&sCommandPacketQueue, memory, i);
    packet = memory + queueSize;
    if (i > 0) {
        do {
            SOCLi_FreeCommandPacket(packet);
            i -= 1;
            packet += 0x2C;
        } while (i > 0);
    }
    sCommandPacketPool = memory;
    return 0;
}
