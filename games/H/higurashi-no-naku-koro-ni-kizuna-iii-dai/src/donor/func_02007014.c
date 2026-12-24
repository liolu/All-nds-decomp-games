/* compiler: 2.0/sp1p5  */
/* func_020085a8 from city-life-ds/src/auto/func_020085a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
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
extern FL data_020fc4c0[];
extern N *data_020fc4e4[];
extern u32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(u32);
extern s32 func_02007740(void);
extern void func_02005dc8(s32);
N *func_02007014(u32 flag) {
    u32 irq;
    s32 i;
    N *n;
    N *last;
    irq = _Z20DisableIRQInterruptsv();
    if (flag & 1) {
        if (data_020fc4c0->tag == func_02007740()) {
            do {
                _Z20SetIRQInterruptStatei(irq);
                func_02005dc8(100);
                irq = _Z20DisableIRQInterruptsv();
            } while (data_020fc4c0->tag == func_02007740());
        }
    } else {
        if (data_020fc4c0->tag == func_02007740()) {
            _Z20SetIRQInterruptStatei(irq);
            return 0;
        }
    }
    i                  = data_020fc4c0->idx;
    n                  = data_020fc4e4[i];
    data_020fc4c0->idx = i + 1;
    if (data_020fc4c0->idx > 8) {
        data_020fc4c0->idx = 0;
    }
    last = n;
    while (last->next != 0) {
        last = last->next;
    }
    if (data_020fc4c0->tail != 0) {
        data_020fc4c0->tail->next = n;
    } else {
        data_020fc4c0->head = n;
    }
    data_020fc4c0->tail = last;
    data_020fc4c0->cnt--;
    data_020fc4c0->tag++;
    _Z20SetIRQInterruptStatei(irq);
    return n;
}
