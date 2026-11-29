#include "m2c.h"

M2C_UNK func_020103a0(void *, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_0200e5a8(void *);                       /* extern */
s32 func_ov123_020cdac8(M2C_UNK);                   /* extern */
extern void *data_ov123_020e4770;
extern s32 data_ov123_020e4774;

void func_ov123_020cbb0c(void) {
    if (data_ov123_020e4770 == NULL) {
        return;
    }
    func_020103a0(data_ov123_020e4770 + 0xE08, 0, 0x3C);
    M2C_FIELD(data_ov123_020e4770, s32 *, 0xE08) = 0;
    func_0200e5a8(data_ov123_020e4770 + 0xE0C);
    data_ov123_020e4774 = func_ov123_020cdac8(0);
}
