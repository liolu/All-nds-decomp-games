/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Node Node;
struct Node {
    Node *prev;
    Node *next;
    u32 addr;
    u8 size;
    u8 pad[3];
};

typedef struct Heap {
    u8 pad[0x200];
    Node head;
    Node tail;
    u8 pad220[4];
    void *pool;
} Heap;

extern Heap *data_ov123_020e4714;

Node *WifiSetupPool_Pop(void *pool);
s32 OS_DisableIrqMask(s32 mask);
void OS_EnableIrqMask(s32 mask);
void DWCi_LSTlInsert(Node *at, Node *n);
void OS_Terminate(void);

Node *WifiSetupOamBlock_Alloc(s32 idx, u32 n, s32 fromHead) {
    Node *nn;
    Node *cur;
    Node *nx;
    u32 a;
    s32 irq;

    nn  = WifiSetupPool_Pop(data_ov123_020e4714[idx].pool);
    irq = OS_DisableIrqMask(1);
    if (fromHead) {
        cur = &data_ov123_020e4714[(u32) idx].head;
        if (cur != &data_ov123_020e4714[(u32) idx].tail) {
            do {
                nx = cur->next;
                a  = cur->addr + cur->size * 8;
                if (a + n * 8 <= nx->addr) {
                    nn->addr = a;
                    DWCi_LSTlInsert(nx, nn);
                    break;
                }
                cur = nx;
            } while (cur != &data_ov123_020e4714[idx].tail);
        }
        if (cur == &data_ov123_020e4714[idx].tail) {
            OS_Terminate();
        }
    } else {
        cur = &data_ov123_020e4714[(u32) idx].tail;
        if (cur != &data_ov123_020e4714[(u32) idx].head) {
            do {
                nx = cur->prev;
                a  = cur->addr - n * 8;
                if (a >= nx->addr + nx->size * 8) {
                    nn->addr = a;
                    DWCi_LSTlInsert(cur, nn);
                    break;
                }
                cur = nx;
            } while (cur != &data_ov123_020e4714[idx].head);
        }
        if (cur == &data_ov123_020e4714[idx].head) {
            OS_Terminate();
        }
    }
    OS_EnableIrqMask(irq);
    nn->size = n;
    return nn;
}
