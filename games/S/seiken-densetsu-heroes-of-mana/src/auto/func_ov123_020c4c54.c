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

extern Heap *data_ov123_020dfbd4;

Node *func_ov123_020c5058(void *pool);
s32 OS_DisableIrqMask(s32 mask);
void OS_EnableIrqMask(s32 mask);
void func_ov123_020c6968(Node *at, Node *n);
void func_02010910(void);

Node *func_ov123_020c4c54(s32 idx, u32 n, s32 fromHead) {
    Node *nn;
    Node *cur;
    Node *nx;
    u32 a;
    s32 irq;

    nn  = func_ov123_020c5058(data_ov123_020dfbd4[idx].pool);
    irq = OS_DisableIrqMask(1);
    if (fromHead) {
        cur = &data_ov123_020dfbd4[(u32) idx].head;
        if (cur != &data_ov123_020dfbd4[(u32) idx].tail) {
            do {
                nx = cur->next;
                a  = cur->addr + cur->size * 8;
                if (a + n * 8 <= nx->addr) {
                    nn->addr = a;
                    func_ov123_020c6968(nx, nn);
                    break;
                }
                cur = nx;
            } while (cur != &data_ov123_020dfbd4[idx].tail);
        }
        if (cur == &data_ov123_020dfbd4[idx].tail) {
            func_02010910();
        }
    } else {
        cur = &data_ov123_020dfbd4[(u32) idx].tail;
        if (cur != &data_ov123_020dfbd4[(u32) idx].head) {
            do {
                nx = cur->prev;
                a  = cur->addr - n * 8;
                if (a >= nx->addr + nx->size * 8) {
                    nn->addr = a;
                    func_ov123_020c6968(cur, nn);
                    break;
                }
                cur = nx;
            } while (cur != &data_ov123_020dfbd4[idx].head);
        }
        if (cur == &data_ov123_020dfbd4[idx].head) {
            func_02010910();
        }
    }
    OS_EnableIrqMask(irq);
    nn->size = n;
    return nn;
}
