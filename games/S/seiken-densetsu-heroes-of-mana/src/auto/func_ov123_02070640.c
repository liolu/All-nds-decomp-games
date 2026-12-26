/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void func_ov123_02069124(void *);
void func_ov123_02073e40(void *);
void func_ov123_02073800(void *);
s32 func_ov123_020706cc(void *);
void func_ov123_02068ee4(void *);
void func_ov123_02070640(u8 *p) {
    u8 *q = *(u8 **) (p + 0xc);
    for (;;) {
        func_ov123_02069124(p);
        q[0x455]             = 0;
        *(s32 *) (q + 0x1d4) = 0;
        q[0x454]             = 1;
        func_ov123_02073e40(q + 0x2ec);
        func_ov123_02073800(q + 0x3a4);
        if (func_ov123_020706cc(p) == 0) {
            q[0x455] = 8;
            return;
        }
        func_ov123_02068ee4(p);
        *(u16 *) (p + 0x18) = *(u16 *) (p + 0x1a);
        *(u32 *) (p + 0x1c) = *(u32 *) (p + 0x20);
    }
}
