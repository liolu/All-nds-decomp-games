/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9e08();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c5388(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern u8 data_ov123_020dfb78;
extern M2C_UNK func_ov123_020bd39c;

void func_ov123_020bd4ac(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    func_ov123_020a9e08();
    if ((u32) (u8) (data_ov123_020dfb78 + 0xFE) <= 1U) {
        func_ov123_020c5388(3, 1, 1, 8);
    }
    func_ov123_020c5388(3, 0, 0x15, 8);
    func_ov123_020ae09c(&func_ov123_020bd39c);
}
