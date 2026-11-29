/* compiler: 1.2/sp3 */
/* near start: 23 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern void func_ov123_020b08ec(void);
extern void func_ov123_020aa5ac(s32);
extern void func_ov123_020bf464(s32);
extern void func_ov123_020a9f78(s32, s32, s32);
extern void *func_ov123_020c4f34(s32, s32);
extern void func_ov123_020aa33c(u16, u16, u16, u16);
extern void func_ov123_020ae09c(void *);
extern void func_ov123_020b0890(void);
extern u8 data_ov123_020dfad0[];
extern u8 *data_ov123_020dfad8;
extern u8 data_ov123_020d36d0[];
extern u8 data_ov123_020dfacc[];
extern u8 data_ov123_020d371c[];
extern u8 data_ov123_020d3720[];
extern u8 data_ov123_020d371e[];

void func_ov123_020b0a88(void) {
    u8 *p;
    u8 *q;
    u32 v;
    u32 idx;
    u16 h0;
    u16 h1;
    u16 r;
    u32 lo;
    u32 lo2;

    data_ov123_020dfad0[0] = 0;
    func_ov123_020b08ec();
    func_ov123_020aa5ac(0x10);
    func_ov123_020bf464(3);
    func_ov123_020a9f78(0x39, -1, 0);
    p                   = (u8 *) func_ov123_020c4f34(0, 0x5B);
    data_ov123_020dfad8 = p;
    *(u32 *) p          = (*(u32 *) p & 0xFE00FF00) | (*(u16 *) (data_ov123_020d36d0 + 2) & 0xFF) |
                 ((u32) (*(u16 *) data_ov123_020d36d0 & 0x1FF) << 16);
    q                = data_ov123_020dfad8;
    r                = *(u16 *) (q + 4);
    *(u16 *) (q + 4) = (r & ~0xC00) | 0xC00;
    idx              = (u32) data_ov123_020dfacc[0] << 3;
    func_ov123_020aa33c(*(u16 *) (data_ov123_020d371c + idx), *(u16 *) (data_ov123_020d3720 + idx),
                        *(u16 *) (data_ov123_020d371e + idx), *(u16 *) (data_ov123_020d3720 + 2 + idx));
    func_ov123_020ae09c((void *) func_ov123_020b0890);
}
