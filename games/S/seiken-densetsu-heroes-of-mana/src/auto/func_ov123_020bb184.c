/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9e08();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
void *func_ov123_020bf244();                        /* extern */
M2C_UNK func_ov123_020c5388(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern u8 data_ov123_020dfb50;
extern void *data_ov123_020dfb54;
extern M2C_UNK func_ov123_020bafc4;

void func_ov123_020bb184(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if ((M2C_FIELD(data_ov123_020dfb54, u8 *, 0x1D) == 1) &&
        ((data_ov123_020dfb50 == 3) || (M2C_FIELD(func_ov123_020bf244(), u8 *, 0xE7) != 0xFF))) {
        func_ov123_020a9e08();
    }
    func_ov123_020c5388(3, 1, 1, 8);
    func_ov123_020c5388(3, 0, 0x14, 8);
    func_ov123_020ae09c(&func_ov123_020bafc4);
}
