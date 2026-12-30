/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void MI_CpuCopy8(void *, void *, s32);
extern void OS_WakeupThread(void *);
extern s32 OS_DisableInterrupts();
extern void OS_RestoreInterrupts(s32);

typedef struct Al {
    u8 p0[0x18];
    void *(*f18)(s32);
} Al;
extern Al *sSoclConfig;

typedef struct Cnt {
    s32 a;
    s32 b;
} Cnt;
extern Cnt sUdpRecvCounters;

typedef struct Node {
    struct Node *next;
    s16 len;
    u16 f6;
    s32 f8;
    u8 data[1];
} Node;

typedef struct Q {
    u8 p0[0x100];
    Node **volatile head;
    Node *tail;
    u16 used;
    u16 cap;
    u8 thread[1];
} Q;

typedef struct Src {
    u8 p0[0xa];
    u16 fa;
    u8 pc[0xc];
    u16 f18;
    u16 f1a;
    s32 f1c;
    s32 f20;
    u8 p24[0x74 - 0x24];
    u16 f74;
} Src;

s32 SOCLi_UdpRecvCallback(void *unused, s16 dataLen, Src *socket) {
    Q *queue;
    Node *node;
    s32 irqState;

    queue    = *(Q **) ((u8 *) socket + 0x64);
    irqState = OS_DisableInterrupts();
    if ((u32) queue->cap >= (queue->used + dataLen)) {
        node = sSoclConfig->f18(dataLen + 0xC);
        if (node != NULL) {
            queue->used += dataLen;
            node->next = NULL;
            node->len  = dataLen;
            node->f6   = socket->f18;
            node->f8   = socket->f1c;
            MI_CpuCopy8(unused, node->data, dataLen);
            if (queue->head != NULL) {
                *queue->head = node;
            }
            queue->head = (Node **) node;
            if (queue->tail == NULL) {
                queue->tail = node;
            }
        } else {
            sUdpRecvCounters.a += 1;
        }
    } else {
        sUdpRecvCounters.b += 1;
    }
    if (socket->f74 == 0) {
        socket->f74 = socket->fa;
    }
    socket->f18 = socket->f1a;
    socket->f1c = socket->f20;
    OS_WakeupThread(queue->thread);
    OS_RestoreInterrupts(irqState);
    return 1;
}
