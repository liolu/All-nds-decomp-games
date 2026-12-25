/* compiler: 2.0/sp1p5 */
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
extern FL data_020aa140[];
extern N *data_020aa164[];
u32 func_02006a40(void);
void func_02006a54(u32);
s32 func_020080d8(void);
void func_02006ab0(s32);
N *func_020079ac(u32 flag) {
    u32 irq;
    s32 i;
    N *n;
    N *last;
    irq = func_02006a40();
    if (flag & 1) {
        if (data_020aa140->tag == func_020080d8()) {
            do {
                func_02006a54(irq);
                func_02006ab0(100);
                irq = func_02006a40();
            } while (data_020aa140->tag == func_020080d8());
        }
    } else {
        if (data_020aa140->tag == func_020080d8()) {
            func_02006a54(irq);
            return 0;
        }
    }
    i                  = data_020aa140->idx;
    n                  = data_020aa164[i];
    data_020aa140->idx = i + 1;
    if (data_020aa140->idx > 8) {
        data_020aa140->idx = 0;
    }
    last = n;
    while (last->next != 0) {
        last = last->next;
    }
    if (data_020aa140->tail != 0) {
        data_020aa140->tail->next = n;
    } else {
        data_020aa140->head = n;
    }
    data_020aa140->tail = last;
    data_020aa140->cnt--;
    data_020aa140->tag++;
    func_02006a54(irq);
    return n;
}
