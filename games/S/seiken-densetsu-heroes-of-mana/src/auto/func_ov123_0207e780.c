/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02076f50(s32);
s32 func_ov123_02076cb8(s32, s32, s32);
s32 *func_ov123_0207e698(u8 *, s32, s32);
void func_ov123_020771a0(s32, s32);
void func_ov123_0207e878(s32);
void func_ov123_02076dc0(s32);
s32 func_ov123_0207ea64(u8 *, s32 *);
s32 func_ov123_02076aec(s32);
void func_ov123_0207e8f0(u8 *, s32 *);

s32 func_ov123_0207e780(u8 *arg0) {
    s32 *nx;
    u8 *r7;
    s32 *r5;
    s32 *r6;
    s32 h;
    s32 v;

    r7 = *(u8 **) arg0;
    if (*(s32 *) (r7 + 0x204) != -1) {
        if (func_ov123_02076f50(*(s32 *) (r7 + 0x204)) != 0) {
            h = func_ov123_02076cb8(*(s32 *) (r7 + 0x204), 0, 0);
            if (h != -1) {
                r5 = func_ov123_0207e698(arg0, -1, 0);
                if (r5 != NULL) {
                    r5[0] = 0x68;
                    r5[2] = h;
                    func_ov123_020771a0(h, 0);
                    func_ov123_0207e878(r5[2]);
                } else {
                    func_ov123_02076dc0(h);
                }
            }
        }
    }
    r6 = *(s32 **) (r7 + 0x434);
    while (r6 != NULL) {
        nx = *(s32 **) (r6 + 0xF);
        v  = func_ov123_0207ea64(arg0, r6);
        if (r6[0] == 0x6A || v != 0 || func_ov123_02076aec(0) > r6[4]) {
            func_ov123_0207e8f0(arg0, r6);
        }
        r6 = nx;
    }
    return 0;
}
