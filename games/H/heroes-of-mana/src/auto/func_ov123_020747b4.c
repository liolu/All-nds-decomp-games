/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void func_ov123_0206d298(void *);
void func_ov123_02077fb4(void *);
void func_ov123_02077974(void *);
s32 func_ov123_02074840(void *);
void func_ov123_0206d058(void *);
void func_ov123_020747b4(u8 *p) {
    u8 *q = *(u8 **) (p + 0xc);
    for (;;) {
        func_ov123_0206d298(p);
        q[0x455]             = 0;
        *(s32 *) (q + 0x1d4) = 0;
        q[0x454]             = 1;
        func_ov123_02077fb4(q + 0x2ec);
        func_ov123_02077974(q + 0x3a4);
        if (func_ov123_02074840(p) == 0) {
            q[0x455] = 8;
            return;
        }
        func_ov123_0206d058(p);
        *(u16 *) (p + 0x18) = *(u16 *) (p + 0x1a);
        *(u32 *) (p + 0x1c) = *(u32 *) (p + 0x20);
    }
}
