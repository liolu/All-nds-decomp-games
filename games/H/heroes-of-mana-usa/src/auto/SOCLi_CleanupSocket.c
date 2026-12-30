/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Node {
    struct Node *next;
} Node;

typedef struct {
    u8 pad[0x100];
    s32 w100;
    Node *head;
    s16 w108;
    u8 pad2[0x10c - 0x10a];
    u8 thr[4];
} Sub;

typedef struct {
    u8 pad[0x64];
    Sub *a;
    Sub *b;
    u8 pad2[0x70 - 0x6c];
    s16 flags;
    s8 f72;
    s8 f73;
} Obj;

typedef struct {
    u8 pad[0x1c];
    void (*fn)(void *);
} Alloc;

void OS_WakeupThread(void *);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void SOCLi_FreeCommandPipe(Sub *);
void SOCLi_SocketUnregisterTrash(Obj *);
void SOCLi_SocketUnregister(Obj *);
extern Alloc *data_ov123_020e09e0;

void SOCLi_CleanupSocket(Obj *o) {
    s32 irq;
    s32 ok;
    s8 t;
    Node *n;
    Node *next;
    if (o == NULL) {
        return;
    }
    o->flags = 0;
    t        = o->f73;
    ok       = 1;
    if (t != 0 && t != 4) {
        ok = 0;
    }
    if (ok != 0) {
        SOCLi_FreeCommandPipe(o->b);
        SOCLi_FreeCommandPipe(o->a);
    } else if (t == 1) {
        n = o->a->head;
        if (n != NULL) {
            do {
                next = n->next;
                data_ov123_020e09e0->fn(n);
                n = next;
            } while (next != NULL);
        }
        o->a->w108 = 0;
        o->a->w100 = 0;
        o->a->head = NULL;
        OS_WakeupThread(o->a->thr);
        SOCLi_FreeCommandPipe(o->a);
    } else if (t == 2) {
        SOCLi_FreeCommandPipe(o->b);
    }
    irq = OS_DisableInterrupts();
    SOCLi_SocketUnregister(o);
    SOCLi_SocketUnregisterTrash(o);
    data_ov123_020e09e0->fn(o);
    OS_RestoreInterrupts(irq);
}
