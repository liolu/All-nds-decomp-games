/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct G {
    u8 pad[0x30];
    volatile u32 *reg;
    u8 pad2[0x11d - 0x34];
    u8 b;
} G;
extern G *data_ov123_020dfa7c;
extern u16 data_ov123_020d32f8[];
extern void func_ov123_020ab2bc(s32, s32, s32);
extern void func_ov123_020ac148(void);
extern void func_ov123_020c7210(void *, void *);
void func_ov123_020ac1f8(void *arg) {
    volatile s32 s[2];
    s32 t;
    G *g            = data_ov123_020dfa7c;
    volatile u32 *r = g->reg;
    s32 lim         = data_ov123_020d32f8[1];
    s[0]            = (*r & 0x1ff0000) >> 16;
    t               = *r & 0xff;
    s[1]            = t;
    t               = t - 12;
    s[1]            = t;
    if (t > lim) {
        func_ov123_020ab2bc(g->b, 0, t);
        return;
    }
    func_ov123_020ab2bc(g->b, 0, lim);
    func_ov123_020ab2bc(data_ov123_020dfa7c->b, 1, 0xc0);
    func_ov123_020c7210(arg, func_ov123_020ac148);
}
