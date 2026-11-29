/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void func_ov123_020691a4(void);
void func_ov123_02069248(void);
void func_ov123_020691d8(s16, u16, s32);
s32 func_ov123_02067478(s32, s32, s32, s32, s32);
void func_ov123_02069184(void);

s32 func_ov123_02067328(s32 a, s32 b, s32 c) {
    s32 r;
    if (b == 0) {
        return -1;
    }
    func_ov123_020691a4();
    func_ov123_02069248();
    func_ov123_020691d8(0, 0x35, b);
    r = func_ov123_02067478(a, 1, c, 0, 0);
    func_ov123_02069184();
    return r;
}
