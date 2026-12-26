/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_0206f790(void *);
void func_ov123_02076df8(s32, s32);

void func_ov123_02076cb8(void *arg0, u8 *arg1, s32 *arg2) {
    s32 r;

    *arg1 = (u8) *arg2;
    r     = func_ov123_0206f790(arg0);
    *arg2 = (s32) *arg1;
    func_ov123_02076df8(r, -1);
}
