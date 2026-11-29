/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 func_02008e20(s32, s32);
void func_ov123_020bf32c(s32);
void func_ov123_020aa33c(u16, u16, u16, u16);
extern u8 data_ov123_020dfacc;
extern u16 data_ov123_020d371c[];

void func_ov123_020b03bc(s32 arg0) {
    s32 i;

    if (arg0 == 1) {
        data_ov123_020dfacc = func_02008e20(data_ov123_020dfacc + 2, 3);
    } else {
        data_ov123_020dfacc = func_02008e20(data_ov123_020dfacc + 1, 3);
    }
    func_ov123_020bf32c(8);
    i = data_ov123_020dfacc;
    func_ov123_020aa33c(data_ov123_020d371c[i * 4], data_ov123_020d371c[i * 4 + 2], data_ov123_020d371c[i * 4 + 1],
                        data_ov123_020d371c[i * 4 + 3]);
}
