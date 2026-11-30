/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_0207b0c4(s32);
s32 func_ov123_0207ae2c(s32, s32, s32);
s32 *func_ov123_02082800(u8 *, s32, s32);
void func_ov123_0207b314(s32, s32);
void func_ov123_020829e0(s32);
void func_ov123_0207af34(s32);
s32 func_ov123_02082bcc(u8 *, s32 *);
s32 func_ov123_0207ac60(s32);
void func_ov123_02082a58(u8 *, s32 *);

s32 func_ov123_020828e8(u8 *arg0) {
    s32 *nx;
    u8 *r7;
    s32 *r5;
    s32 *r6;
    s32 h;
    s32 v;

    r7 = *(u8 **) arg0;
    if (*(s32 *) (r7 + 0x204) != -1) {
        if (func_ov123_0207b0c4(*(s32 *) (r7 + 0x204)) != 0) {
            h = func_ov123_0207ae2c(*(s32 *) (r7 + 0x204), 0, 0);
            if (h != -1) {
                r5 = func_ov123_02082800(arg0, -1, 0);
                if (r5 != NULL) {
                    r5[0] = 0x68;
                    r5[2] = h;
                    func_ov123_0207b314(h, 0);
                    func_ov123_020829e0(r5[2]);
                } else {
                    func_ov123_0207af34(h);
                }
            }
        }
    }
    r6 = *(s32 **) (r7 + 0x434);
    while (r6 != NULL) {
        nx = *(s32 **) (r6 + 0xF);
        v  = func_ov123_02082bcc(arg0, r6);
        if (r6[0] == 0x6A || v != 0 || func_ov123_0207ac60(0) > r6[4]) {
            func_ov123_02082a58(arg0, r6);
        }
        r6 = nx;
    }
    return 0;
}
