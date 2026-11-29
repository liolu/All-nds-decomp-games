/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020aa068();                          /* extern */
s32 func_ov123_020ae648(s32, M2C_UNK);              /* extern */
M2C_UNK func_ov123_020c54f0(s32);                   /* extern */
M2C_UNK func_ov123_020c55d0(s32, u16, u16, u16, s32, s32, s32, s32); /* extern */
s32 func_ov123_020c58d0(M2C_UNK, M2C_UNK);          /* extern */
extern M2C_UNK data_ov123_020d323c;
extern s32 data_ov123_020dfabc;

void func_ov123_020aa150(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_ov123_020c58d0(0, 0);
    temp_r4 = func_ov123_020ae648(data_ov123_020dfabc, arg0);
    func_ov123_020c55d0(temp_r5, M2C_FIELD(&data_ov123_020d323c, u16 *, 0), M2C_FIELD(&data_ov123_020d323c, u16 *, 2),
                        M2C_FIELD(&data_ov123_020d323c, u16 *, 4), (s32) M2C_FIELD(&data_ov123_020d323c, u16 *, 6), 2,
                        func_ov123_020aa068(), temp_r4);
    func_ov123_020c54f0(temp_r5);
}
