#include "m2c.h"
s32 *func_ov123_020c4bbc(void *, s32);
void func_ov123_020acc4c(s32, s32);
void func_ov123_020c7210(void *, void *);
void func_ov123_020ac918(void);
typedef struct {
    u8 pad[0x40];
    void *q;
} Y;
extern Y *data_ov123_020dfa80;
void func_ov123_020ac990(void *arg) {
    volatile u32 sp4;
    volatile u32 sp0;
    volatile u32 *p = (volatile u32 *) func_ov123_020c4bbc(data_ov123_020dfa80->q, 0);
    u32 v;
    sp0 = (*p & 0x1ff0000) >> 16;
    v   = *p & 0xff;
    sp4 = v;
    sp4 = v + 0xc;
    func_ov123_020acc4c(4, v + 0xc);
    if ((s32) sp4 >= 0xc0) {
        func_ov123_020c7210(arg, func_ov123_020ac918);
    }
}
