/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020d8bdc[];
extern u8 data_ov123_020d8be4[];
extern void *data_ov123_020dcc20;

s32 func_ov123_02098c80(u8 *, u8 *, s32);
s32 func_020274a4(u8 *);
s32 func_02023c6c(u8 *, u8 *, s32);
u8 *func_02027750(u8 *, s32);
void func_02027588(u8 *, u8 *, u32);
s32 func_02029368(u8 *, u8 *, s32);
void func_ov123_0209ee18(u8 *, u32, u8 *);

void func_ov123_02096218(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 buf[12] = {0};
    u8 *r4;
    u32 r7;
    s32 n;
    u8 *p;
    s32 t;

    r4 = *(u8 **) (arg1 + 8);
    if (func_ov123_02098c80(arg0, arg1, arg2) != 0) {
        return;
    }
    n = func_020274a4(data_ov123_020d8bdc);
    if (func_02023c6c(r4, data_ov123_020d8bdc, n) != 0) {
        return;
    }
    r4 = r4 + func_020274a4(data_ov123_020d8bdc);
    r7 = (u32) func_02027750(r4, 0x76) - (u32) r4;
    func_02027588(buf, r4, r7);
    if (r7 > 0xA) {
        return;
    }
    if (func_02029368(buf, 0, 0xA) != 3) {
        return;
    }
    r4 = r4 + (r7 + 1);
    if (func_02023c6c(r4, data_ov123_020d8be4, func_020274a4(data_ov123_020d8be4)) != 0) {
        return;
    }
    p = *(u8 **) &data_ov123_020dcc20;
    t = *(s32 *) (p + 0x24);
    if (t != 5) {
        if (t != 6) {
            return;
        }
        if (((volatile u8 *) p)[0x369] != 2 && ((volatile u8 *) p)[0x369] != 3) {
            return;
        }
    }
    p = r4 + func_020274a4(data_ov123_020d8be4);
    func_ov123_0209ee18(arg0, *(u32 *) arg1, p);
}
