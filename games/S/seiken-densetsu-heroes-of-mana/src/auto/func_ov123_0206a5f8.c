/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern u8 *OSi_ThreadInfo[];
extern u8 data_ov123_020da95c[];
s32 func_ov123_0206a674(s32);
void func_ov123_0206aed8(s32, s32, void *, s32, s32);
s32 func_ov123_0206c110(s32);
void func_ov123_0206b998(s32);
void func_ov123_0206a5f8(u8 *p, s32 a, s32 b) {
    if (func_ov123_0206a674(*(s32 *) (p + 0x1c)) != 0 || (u8 *) OSi_ThreadInfo[1] != data_ov123_020da95c) {
        func_ov123_0206aed8(0, 0, p, a, b);
    } else {
        func_ov123_0206b998(func_ov123_0206c110(*(s32 *) (p + 0x1c)));
    }
}
