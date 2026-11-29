#include "m2c.h"
void func_ov123_020bd8bc(s32, u8, u8);
extern u8 data_ov123_020d386c[];
extern u8 data_ov123_020dfb24;
extern u8 *data_ov123_020dfb34;
void func_ov123_020b6b18(void) {
    u8 t = data_ov123_020d386c[data_ov123_020dfb24 - 0xB];
    func_ov123_020bd8bc(*(s32 *) (data_ov123_020dfb34 + 0x10), t, t);
}
