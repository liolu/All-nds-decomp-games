/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s8 func_ov123_020a9df4(void);
extern void func_ov123_020bf32c(s32);
extern void func_ov123_020bb85c(void);
extern void func_ov123_020ae09c(void *);
extern void func_ov123_020bbb84(void);
extern u8 data_ov123_020dfb60;
void func_ov123_020bbbac(void) {
    switch (func_ov123_020a9df4()) {
        case 0:
            func_ov123_020bf32c(7);
            break;
        case 1:
            func_ov123_020bf32c(6);
            func_ov123_020bb85c();
            data_ov123_020dfb60 = 1;
            break;
        default:
            return;
    }
    func_ov123_020ae09c(func_ov123_020bbb84);
}
