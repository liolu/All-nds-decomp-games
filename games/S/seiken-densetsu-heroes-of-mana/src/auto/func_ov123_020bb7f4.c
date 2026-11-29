/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9f78(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020aa204(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa5ac(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020baf3c();                      /* extern */
M2C_UNK func_ov123_020bb5c0();                      /* extern */
M2C_UNK func_ov123_020bb6dc();                      /* extern */
void *func_ov123_020c60c0(M2C_UNK, M2C_UNK);        /* extern */
extern void *data_ov123_020dfb54;
extern M2C_UNK func_ov123_020bb564;

void func_ov123_020bb7f4(void) {
    void *temp_r0;

    temp_r0                        = func_ov123_020c60c0(0x20, 4);
    data_ov123_020dfb54            = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x1D) = 0;
    func_ov123_020bb6dc();
    func_ov123_020aa5ac(1);
    func_ov123_020a9f78(0x2F, -1, 0);
    func_ov123_020aa204(0);
    func_ov123_020bb5c0();
    func_ov123_020baf3c();
    func_ov123_020ae09c(&func_ov123_020bb564);
}
