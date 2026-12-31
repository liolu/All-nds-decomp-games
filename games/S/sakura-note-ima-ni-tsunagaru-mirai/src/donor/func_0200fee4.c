/* compiler: 2.0/sp1p5  */
/* func_020085a8 from city-life-ds/src/auto/func_020085a8.c (same code in another game of this workspace), reused by tools/donor_match.py */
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
extern FL data_020a62a0[];
extern N *data_020a62c4[];
extern u32 func_0200e9a4(void);
extern void func_0200e9b8(u32);
extern s32 func_020107cc(void);
extern void func_0200ea14(s32);
N *func_0200fee4(u32 flag) {
    u32 irq;
    s32 i;
    N *n;
    N *last;
    irq = func_0200e9a4();
    if (flag & 1) {
        if (data_020a62a0->tag == func_020107cc()) {
            do {
                func_0200e9b8(irq);
                func_0200ea14(100);
                irq = func_0200e9a4();
            } while (data_020a62a0->tag == func_020107cc());
        }
    } else {
        if (data_020a62a0->tag == func_020107cc()) {
            func_0200e9b8(irq);
            return 0;
        }
    }
    i                  = data_020a62a0->idx;
    n                  = data_020a62c4[i];
    data_020a62a0->idx = i + 1;
    if (data_020a62a0->idx > 8) {
        data_020a62a0->idx = 0;
    }
    last = n;
    while (last->next != 0) {
        last = last->next;
    }
    if (data_020a62a0->tail != 0) {
        data_020a62a0->tail->next = n;
    } else {
        data_020a62a0->head = n;
    }
    data_020a62a0->tail = last;
    data_020a62a0->cnt--;
    data_020a62a0->tag++;
    func_0200e9b8(irq);
    return n;
}
