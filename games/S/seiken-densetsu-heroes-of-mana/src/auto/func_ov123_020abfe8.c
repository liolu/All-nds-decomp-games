/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *data_ov123_020dfa7c;
extern u8 data_ov123_020d32f8[];
extern void func_ov123_020ab2bc(s32, s32, s32);
extern void func_ov123_020c7210(void *, void *);
extern void func_ov123_020abf4c(void);

void func_ov123_020abfe8(void *arg0) {
    u8 *g;
    volatile u32 *p;
    volatile u32 loc[2];
    u32 w;
    s32 h;
    s32 d;

    g      = data_ov123_020dfa7c;
    p      = *(volatile u32 **) (g + 0xC0);
    loc[0] = (*p & 0x1FF0000) >> 16;
    w      = *p & 0xFF;
    loc[1] = w;
    h      = *(u16 *) (data_ov123_020d32f8 + 0x92);
    d      = (s32) w - 0xC;
    loc[1] = d;
    if (d > h) {
        func_ov123_020ab2bc(g[0x11D], 3, d);
        return;
    }
    func_ov123_020ab2bc(g[0x11D], 3, h);
    g = data_ov123_020dfa7c;
    func_ov123_020ab2bc(g[0x11D], 4, 0xC0);
    func_ov123_020c7210(arg0, func_ov123_020abf4c);
}
