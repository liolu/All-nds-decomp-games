/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9d64();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bf9e8();                      /* extern */
M2C_UNK func_ov123_020c51ec(M2C_UNK);               /* extern */
extern void *data_ov123_020dfb54;
extern M2C_UNK func_ov123_020bb184;

void func_ov123_020bb21c(void) {
    if (M2C_FIELD(data_ov123_020dfb54, u8 *, 0x1D) == 2) {
        func_ov123_020bf9e8();
    }
    func_ov123_020a9d64();
    func_ov123_020c51ec(8);
    func_ov123_020ae09c(&func_ov123_020bb184);
}
