/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
extern u8 data_ov123_020dfae4;
extern M2C_UNK func_ov123_020b1834;

void func_ov123_020b1780(void) {
    data_ov123_020dfae4 += 1;
    if ((u32) data_ov123_020dfae4 < 0x78U) {
        return;
    }
    func_ov123_020ae09c(&func_ov123_020b1834);
}
