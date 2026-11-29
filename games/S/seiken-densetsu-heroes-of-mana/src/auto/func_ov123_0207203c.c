/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov123_02073e40(void *);
s32 func_020274a4(void *);
void func_ov123_02073d80(void *, void *, s32);
void func_ov123_02073d0c(void *, void *);
void func_ov123_02073800(void *);
void func_ov123_02073740(void *, void *, s32);
void func_ov123_020736cc(void *, void *);

void func_ov123_0207203c(void *out, void *str, u8 *ctx) {
    u8 sp[0x14];
    u8 *h = ctx + 0x348;
    u8 *h2;
    func_ov123_02073e40(h);
    func_ov123_02073d80(h, str, func_020274a4(str));
    func_ov123_02073d80(h, ctx, 0x30);
    func_ov123_02073d80(h, ctx + 0x34, 0x40);
    func_ov123_02073d0c(h, sp);
    h2 = ctx + 0x3FC;
    func_ov123_02073800(h2);
    func_ov123_02073740(h2, ctx, 0x30);
    func_ov123_02073740(h2, sp, 0x14);
    func_ov123_020736cc(h2, out);
}
