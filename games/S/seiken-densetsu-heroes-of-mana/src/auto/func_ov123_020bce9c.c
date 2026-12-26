/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 func_ov123_020a9df4(void);
extern void func_ov123_020bf32c(s32 k);
extern void func_ov123_020ae09c(void *f);
extern void func_ov123_020bce74(void);
extern u8 data_ov123_020dfb74;
void func_ov123_020bce9c(void) {
    switch (func_ov123_020a9df4()) {
        case 0:
            func_ov123_020bf32c(7);
            break;
        case 1:
            func_ov123_020bf32c(6);
            data_ov123_020dfb74 = 1;
            break;
        default:
            return;
    }
    func_ov123_020ae09c(func_ov123_020bce74);
}
