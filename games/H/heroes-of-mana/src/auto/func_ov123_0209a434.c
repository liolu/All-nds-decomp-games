/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020dd35c[];
extern u8 data_ov123_020dd364[];
extern void *data_ov123_020e1748;

s32 func_ov123_0209cf00(u8 *, u8 *, s32);
s32 func_02024c28(u8 *);
s32 func_020213f0(u8 *, u8 *, s32);
u8 *func_02024ed4(u8 *, s32);
void func_02024d0c(u8 *, u8 *, u32);
s32 func_02026aec(u8 *, u8 *, s32);
void func_ov123_020a30d0(u8 *, u32, u8 *);

void func_ov123_0209a434(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 buf[12] = {0};
    u8 *r4;
    u32 r7;
    s32 n;
    u8 *p;
    s32 t;

    r4 = *(u8 **) (arg1 + 8);
    if (func_ov123_0209cf00(arg0, arg1, arg2) != 0) {
        return;
    }
    n = func_02024c28(data_ov123_020dd35c);
    if (func_020213f0(r4, data_ov123_020dd35c, n) != 0) {
        return;
    }
    r4 = r4 + func_02024c28(data_ov123_020dd35c);
    r7 = (u32) func_02024ed4(r4, 0x76) - (u32) r4;
    func_02024d0c(buf, r4, r7);
    if (r7 > 0xA) {
        return;
    }
    if (func_02026aec(buf, 0, 0xA) != 3) {
        return;
    }
    r4 = r4 + (r7 + 1);
    if (func_020213f0(r4, data_ov123_020dd364, func_02024c28(data_ov123_020dd364)) != 0) {
        return;
    }
    p = *(u8 **) &data_ov123_020e1748;
    t = *(s32 *) (p + 0x24);
    if (t != 5) {
        if (t != 6) {
            return;
        }
        if (((volatile u8 *) p)[0x369] != 2 && ((volatile u8 *) p)[0x369] != 3) {
            return;
        }
    }
    p = r4 + func_02024c28(data_ov123_020dd364);
    func_ov123_020a30d0(arg0, *(u32 *) arg1, p);
}
