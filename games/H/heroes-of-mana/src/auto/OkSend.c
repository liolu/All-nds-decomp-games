/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 unk_000[0x174];
    u32 flags;
    u8 unk_178[8];
    void *sendBuffer;
    u8 unk_184[4];
    s32 offset;
    u8 unk_18C[4];
    s32 sentSize;
} WirelessSendState;
extern WirelessSendState gWirelessWork;
void OS_Terminate(void);
void OS_FreeToHeap(s32, s32, void *);
void SendOnePack(void);

void OkSend(s32 result) {
    s32 sentSize;
    if (result == 0) {
        OS_Terminate();
    }
    sentSize = gWirelessWork.sentSize;
    if (sentSize == 0) {
        gWirelessWork.flags &= ~0x20;
        if (gWirelessWork.sendBuffer != 0) {
            OS_FreeToHeap(0, -1, gWirelessWork.sendBuffer);
            gWirelessWork.sendBuffer = 0;
        }
    } else {
        if (sentSize != -1) {
            gWirelessWork.offset += sentSize;
        }
        SendOnePack();
    }
}
