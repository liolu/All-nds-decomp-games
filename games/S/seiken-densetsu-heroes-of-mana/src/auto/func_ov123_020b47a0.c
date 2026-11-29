/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020c0f60();                          /* extern */
extern void *data_ov123_020dfb18;
extern M2C_UNK func_ov123_020b50b0;

void func_ov123_020b47a0(void) {
    s32 *temp_r3;

    if (func_ov123_020c0f60() != 0) {
        return;
    }
    temp_r3 = M2C_FIELD(data_ov123_020dfb18, s32 **, 4);
    *temp_r3 &= 0xC1FFFCFF;
    func_ov123_020ae09c(&func_ov123_020b50b0);
}
