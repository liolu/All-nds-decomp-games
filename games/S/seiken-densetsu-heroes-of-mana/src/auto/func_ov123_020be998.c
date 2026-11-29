/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 *data_ov123_020dfb90;
void func_02010f74(void *, s32, s32);
void func_ov123_020be778(s32);
void func_ov123_020be998(s32 a) {
    u8 *p = data_ov123_020dfb90 + (a << 8);
    func_02010f74(p, 0, 0xEF);
    p[0xE7] = 0xFF;
    func_ov123_020be778(a);
}
