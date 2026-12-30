/* compiler: 1.2/sp2p3 */
/* SPLIT SYMBOL: target = SOCLi_CommandPacketHandler (0xa8) + func_ov123_0206cbac (0xc, the trailing epilogue add sp/pop/bx, no
 * refs). With size=0xb4 this C is byte-identical. */
#include "m2c.h"

typedef struct Msg {
    s32 (*fn)(struct Msg *);
    u8 *p4;
    void *p8;
} Msg;

s32 OS_ReadMessage(void *, void *, s32);
void OS_EnableScheduler(void);
s32 OS_DisableInterrupts(void);
void OS_DisableScheduler(void);
void OS_ReceiveMessage(void *, void *, s32);
void OS_SendMessage(void *, s32, s32);
void OS_RestoreInterrupts(s32);
void SOCLi_FreeCommandPacket(Msg *);

void SOCLi_CommandPacketHandler(void *q) {
    Msg *msg;
    s32 r8;
    s32 r7;

    for (;;) {
        OS_ReadMessage(q, &msg, 1);
        if (msg == 0) {
            return;
        }
        r7 = msg->fn(msg);
        r8 = OS_DisableInterrupts();
        OS_DisableScheduler();
        OS_ReceiveMessage(q, 0, 0);
        if (msg->p4 != 0) {
            *(s32 *) (msg->p4 + 0x6C) = r7;
        }
        if (msg->p8 != 0) {
            OS_SendMessage(msg->p8, r7, 0);
        }
        SOCLi_FreeCommandPacket(msg);
        OS_EnableScheduler();
        OS_RestoreInterrupts(r8);
    }
}
