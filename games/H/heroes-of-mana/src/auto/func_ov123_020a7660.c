/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern u8 data_ov123_020e20cc[];
void func_ov123_020a68cc(void *, s32, s32);
void func_ov123_020a68d8(void *, void *, s32);
s32 func_ov123_020a678c(u16);
s32 func_ov123_020a763c(void *, s32);
s32 func_ov123_020a67a4(void);

s32 func_ov123_020a7660(u8 *arg0, u8 *arg1) {
    u8 *p;
    s32 n;
    s32 r;

    func_ov123_020a68cc(arg1, 0, 0x104);
    p = arg0;
    while (1) {
        n = func_ov123_020a678c(*(u16 *) (p + 2));
        if (n <= 0) {
            return -1;
        }
        switch (p[0]) {
            case 0:
                func_ov123_020a68d8(arg1, p + 6, n);
                break;
            case 1:
                func_ov123_020a68d8(arg1 + 0x80, p + 6, n);
                break;
            case 2:
                func_ov123_020a68d8(arg1 + 0x100, p + 6, n);
                break;
            case 3:
            case 4:
                r = func_ov123_020a678c(p[6]);
                if (r <= 0) {
                    return -2;
                }
                break;
            case 5:
                func_ov123_020a763c(p + 6, n);
                *(s32 *) (data_ov123_020e20cc + 0x10) = func_ov123_020a67a4();
                break;
            case 6:
                func_ov123_020a763c(p + 6, n);
                *(s32 *) (data_ov123_020e20cc + 0x14) = func_ov123_020a67a4();
                break;
            default:
                return -1;
        }
        if (*(u16 *) (p + 4) == 0) {
            break;
        }
        p = arg0 + func_ov123_020a678c(*(u16 *) (p + 4));
    }
    return 0;
}
