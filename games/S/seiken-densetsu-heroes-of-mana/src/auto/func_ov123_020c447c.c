/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern void func_ov123_020c50b0(s32, s32);
extern void func_ov123_020c6070(s32 *);
extern u8 *data_ov123_020dfbd0;
void func_ov123_020c447c(s32 a, ...) {
    func_ov123_020c6070(&a);
    func_ov123_020c50b0(*(s32 *) (data_ov123_020dfbd0 + 0x84), a);
}
