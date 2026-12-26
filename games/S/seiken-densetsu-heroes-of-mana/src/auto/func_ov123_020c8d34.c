/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 flags;
    u8 p4[0x28];
    s32 sock;
    u8 p30[0x920 - 0x30];
    u8 thread[0xC0];
    u8 p9e0;
    u8 prio;
    u8 p9e2[0x11E4 - 0x9E2];
    u8 stack[0x800];
    void (*cb)(void);
    u8 p19e8[0x19FC - 0x19E8];
    u8 rx[0x5B4];
} Work;

extern Work *data_ov123_020dfc60;

void func_ov123_020c8ed4(void *);
void func_ov123_020c9058(void);
void OS_CreateThread(void *, void (*)(void *), void *, void *, u32, u32);
void func_0200df60(void *, u32);
s32 func_ov123_020c8ce0(void *);
s32 func_ov123_0206fbf4(s32, u8 *, s32);
s32 func_ov123_020c9260(u8 *, s32);
void func_ov123_020c92c8(u8 *, s32, s32);
void OS_JoinThread(void *);
void func_ov123_020c8c48(void);

static inline void CheckErr(void) {
    if (data_ov123_020dfc60->flags & 0xFFFF0000) {
        data_ov123_020dfc60->flags |= 0x100;
    }
}

void func_ov123_020c8d34(void) {
    s32 n;
    s32 r;
    u8 *rx;

    func_ov123_020c9058();
    CheckErr();
    OS_CreateThread(data_ov123_020dfc60->thread, func_ov123_020c8ed4, NULL, data_ov123_020dfc60->stack + 0x800, 0x800,
                    data_ov123_020dfc60->prio);
    func_0200df60(data_ov123_020dfc60->thread, 0x80);
    func_ov123_020c8ce0(data_ov123_020dfc60->thread);
    CheckErr();
    if (!(data_ov123_020dfc60->flags & 0x100)) {
        data_ov123_020dfc60->flags |= 8;
        if (data_ov123_020dfc60->cb != NULL) {
            data_ov123_020dfc60->cb();
        }
        n  = 0;
        rx = data_ov123_020dfc60->rx;
        while (!(data_ov123_020dfc60->flags & 0x100)) {
            r = func_ov123_0206fbf4(data_ov123_020dfc60->sock, data_ov123_020dfc60->rx + n, 0x5B4 - n);
            if (r > 0) {
                n += r;
                data_ov123_020dfc60->flags |= 0x10;
                if (func_ov123_020c9260(rx, n)) {
                    n = 0;
                }
            } else {
                func_ov123_020c92c8(rx, n, r);
                n = 0;
                data_ov123_020dfc60->flags |= 0x100;
            }
        }
    }
    OS_JoinThread(data_ov123_020dfc60->thread);
    func_ov123_020c8c48();
}
