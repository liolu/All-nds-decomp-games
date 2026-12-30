/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct ThrInfo {
    u32 pad;
    s32 f4;
} ThrInfo;

extern ThrInfo OSi_ThreadInfo;
extern volatile s32 sRecvBufWritePos;
extern s32 sRecvBufReadPos;
extern volatile s32 sRecvWaitThread;
extern u8 *sRecvBuf;
extern volatile s32 sRecvBufSize;
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void OS_SleepThread(s32);

u8 *CPSi_GetFrame(s32 *sizeOut) {
    s32 saved;
    u8 *buf;
    u16 v;
    saved = OS_DisableInterrupts();
    if (sRecvBufReadPos == sRecvBufWritePos) {
        do {
            sRecvWaitThread = OSi_ThreadInfo.f4;
            OS_SleepThread(0);
            sRecvWaitThread = 0;
        } while (sRecvBufReadPos == sRecvBufWritePos);
    }
    OS_RestoreInterrupts(saved);
    buf = sRecvBuf;
    do {
        if ((u32) (sRecvBufSize - sRecvBufReadPos) < 2U) {
            sRecvBufReadPos = 0;
        }
        v = *(u16 *) (buf + sRecvBufReadPos);
        if (v == 0) {
            sRecvBufReadPos = 0;
        }
    } while (v == 0);
    *sizeOut = v - 2;
    return sRecvBuf + sRecvBufReadPos + 2;
}
