/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 *data_ov123_020e46b0;
void func_020103a0(void *, s32, s32);
void func_ov123_020c2b08(s32);
void func_ov123_020c2d28(s32 a) {
    u8 *p = data_ov123_020e46b0 + (a << 8);
    func_020103a0(p, 0, 0xEF);
    p[0xE7] = 0xFF;
    func_ov123_020c2b08(a);
}
