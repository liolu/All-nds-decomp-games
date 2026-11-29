/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9d64();                      /* extern */
M2C_UNK func_ov123_020a9e08();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c5388(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern void *data_ov123_020dfb14;
extern M2C_UNK func_ov123_020b38e8;

void func_ov123_020b3b0c(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (M2C_FIELD(data_ov123_020dfb14, u8 *, 0x54) != 0) {
        func_ov123_020a9e08();
    } else {
        func_ov123_020a9d64();
    }
    func_ov123_020c5388(3, 1, 1, 8);
    func_ov123_020c5388(3, 0, 0x1D, 8);
    func_ov123_020ae09c(&func_ov123_020b38e8);
}
