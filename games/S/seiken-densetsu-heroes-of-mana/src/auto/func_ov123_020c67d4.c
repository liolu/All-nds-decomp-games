#include "m2c.h"

M2C_UNK func_020160c0(M2C_UNK);                       /* extern */
M2C_UNK func_02010910();                            /* extern */
s32 func_02016988(M2C_UNK *);                       /* extern */
M2C_UNK func_02016840(M2C_UNK *);                   /* extern */
M2C_UNK func_020165e8(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_020160ac(M2C_UNK);                         /* extern */
s32 func_ov123_020c60c0(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK func_ov123_020c6788();                      /* extern */
extern s32 data_ov123_020dfbf4;

void func_ov123_020c67d4(void) {
    u8 sp0[12];

    data_ov123_020dfbf4 = func_ov123_020c60c0(0x3A, 4);
    if (func_02016988(sp0) == 0) {
        func_02010910();
    }
    func_02016840(sp0);
    func_020165e8(0, 4, data_ov123_020dfbf4, 5);
    func_020160c0(2);
    if (func_020160ac(2) != 0) {
        func_02010910();
    }
    func_ov123_020c6788();
}
