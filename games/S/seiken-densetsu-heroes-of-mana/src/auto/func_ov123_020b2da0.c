/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
extern u8 data_ov123_020dfb08;
extern M2C_UNK func_ov123_020b2e60;

void func_ov123_020b2da0(void) {
    data_ov123_020dfb08 += 1;
    if ((u32) data_ov123_020dfb08 < 0x78U) {
        return;
    }
    func_ov123_020ae09c(&func_ov123_020b2e60);
}
