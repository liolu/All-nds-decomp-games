#include "m2c.h"
extern void func_02010814(u8 *buf);
extern void func_ov123_02070fe0(u8 *buf, s32 n);
extern s32 func_ov123_020c8c48(s32 flags);
extern s32 func_ov123_020c8ce0(u8 *p);
extern u8 *data_ov123_020dfc60;
void func_ov123_020c86cc(void) {
    u8 buf[0x20];
    u8 *p;
    u32 fl;
    s32 r;
    func_02010814(buf);
    func_ov123_02070fe0(buf, 0x20);
    p = data_ov123_020dfc60;
    if (p == 0) {
        return;
    }
    fl = *(u32 *) p;
    if (fl & 0x200) {
        func_ov123_020c8c48(fl);
        return;
    }
    if (fl & 0x100) {
        r = func_ov123_020c8ce0(p + 0x920);
        if (r == 0) {
            r = func_ov123_020c8ce0(data_ov123_020dfc60 + 0x860);
        }
        if (r != 0) {
            return;
        }
        func_ov123_020c8c48(r);
        return;
    }
    if (!(fl & 0x20)) {
        return;
    }
    func_ov123_020c8ce0(p + 0x920);
}
