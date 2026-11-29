/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 data_ov123_020dfaf4;
void func_ov123_020b1fb4(void);
void func_ov123_020b1fb0(void);
s8 func_ov123_020c0f7c(void);
void func_ov123_020bf32c(s32);
void func_ov123_020aea24(s32);
void func_ov123_020c0f90(void);
void func_ov123_020ae09c(void (*)(void));
void func_ov123_020b1f48(void);
void func_ov123_020b1fb8(void) {
    s8 r;
    func_ov123_020b1fb4();
    func_ov123_020b1fb0();
    r = func_ov123_020c0f7c();
    switch (r) {
        case 0:
            data_ov123_020dfaf4 = 0;
            func_ov123_020bf32c(7);
            break;
        case 1:
            data_ov123_020dfaf4 = 1;
            func_ov123_020bf32c(0xe);
            break;
        default:
            return;
    }
    func_ov123_020aea24(0);
    func_ov123_020c0f90();
    func_ov123_020ae09c(func_ov123_020b1f48);
}
