/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s8 data_ov123_020dfb74;
extern u8 func_ov123_020bce74[];
s32 func_ov123_020a9df4(void);
void func_ov123_020bf32c(s32);
void func_ov123_020ae09c(void *);

void func_ov123_020bce9c(void) {
    s32 r = func_ov123_020a9df4();
    switch (r) {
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
