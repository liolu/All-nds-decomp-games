/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
extern u8 data_ov123_020dfb70;
extern M2C_UNK func_ov123_020bcb7c;

void func_ov123_020bcabc(void) {
    data_ov123_020dfb70 += 1;
    if ((u32) data_ov123_020dfb70 < 0x78U) {
        return;
    }
    func_ov123_020ae09c(&func_ov123_020bcb7c);
}
