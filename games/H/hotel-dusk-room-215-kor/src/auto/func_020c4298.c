/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
typedef struct {
    N *head;
    s32 tag;
    s32 p8;
    s32 pc;
    N *tail;
    s32 idx;
    s32 p18;
    s32 cnt;
} FL;
extern FL data_021fa400[];
extern N *data_021fa424[];
u32 func_020c2e48(void);
void func_020c2e5c(u32);
s32 func_020c4aa0(void);
void func_020c2eb8(s32);
N *func_020c4298(u32 flag) {
    u32 irq;
    s32 i;
    N *n;
    N *last;
    irq = func_020c2e48();
    if (flag & 1) {
        if (data_021fa400->tag == func_020c4aa0()) {
            do {
                func_020c2e5c(irq);
                func_020c2eb8(100);
                irq = func_020c2e48();
            } while (data_021fa400->tag == func_020c4aa0());
        }
    } else {
        if (data_021fa400->tag == func_020c4aa0()) {
            func_020c2e5c(irq);
            return 0;
        }
    }
    i                  = data_021fa400->idx;
    n                  = data_021fa424[i];
    data_021fa400->idx = i + 1;
    if (data_021fa400->idx > 8) {
        data_021fa400->idx = 0;
    }
    last = n;
    while (last->next != 0) {
        last = last->next;
    }
    if (data_021fa400->tail != 0) {
        data_021fa400->tail->next = n;
    } else {
        data_021fa400->head = n;
    }
    data_021fa400->tail = last;
    data_021fa400->cnt--;
    data_021fa400->tag++;
    func_020c2e5c(irq);
    return n;
}
