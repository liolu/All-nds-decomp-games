#include "m2c.h"
extern u8 data_ov123_020d7750[];
s64 func_ov123_02090930(s32 a);
u32 func_ov123_02090928(s32 a);
void func_ov123_020906b0(s64 r, s32 c, void *d);
void func_0200db9c(s32 a, s32 b, void *fmt, void *c, ...);
void func_ov123_02090620(s32 a, u32 b, s32 c) {
    u8 buf2[0x17];
    u8 buf1[0x15];
    func_ov123_020906b0(func_ov123_02090930(a), 0x2b, buf1);
    func_ov123_020906b0((s64) func_ov123_02090928(a), 0x20, buf2);
    func_0200db9c(c, 0x15, data_ov123_020d7750, buf1, (b >> 24) & 0xff, (b >> 16) & 0xff, (b >> 8) & 0xff, b & 0xff, buf2);
}
