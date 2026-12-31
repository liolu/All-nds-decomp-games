/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 cur;
    u16 trg;
    u16 rep;
    u16 rel;
    u16 prev;
    u16 cnt;
    u16 repCnt;
    u16 delay;
    u16 interval;
} KeyState;

extern KeyState data_020af544;

s32 func_02014ed0(void);
void func_0202d8ac(void);

static inline u16 PadRead(void) {
    return ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
}

void func_0202d78c(void) {
    data_020af544.prev = data_020af544.cur;
    data_020af544.cur = PadRead();
    data_020af544.trg = (data_020af544.cur ^ data_020af544.prev) & data_020af544.cur;
    data_020af544.rel = (data_020af544.cur ^ data_020af544.prev) & data_020af544.prev;
    if ((data_020af544.prev & 0x2FFF) == (data_020af544.cur & 0x2FFF)) {
        data_020af544.cnt++;
        if (data_020af544.cnt == data_020af544.delay) {
            data_020af544.rep = (data_020af544.cur & 0x2FFF);
        } else if (data_020af544.cnt > data_020af544.delay && data_020af544.repCnt++ > data_020af544.interval) {
            data_020af544.rep = (data_020af544.cur & 0x2FFF);
            data_020af544.repCnt = 0;
            data_020af544.cnt = data_020af544.delay;
        } else {
            data_020af544.rep = 0;
        }
    } else {
        data_020af544.rep = data_020af544.trg;
        data_020af544.repCnt = 0;
        data_020af544.cnt = 0;
    }
    if (func_02014ed0() == 0) {
        data_020af544.prev = 0;
        data_020af544.rel = 0;
        data_020af544.trg = 0;
        data_020af544.cur = 0;
    }
    func_0202d8ac();
}
