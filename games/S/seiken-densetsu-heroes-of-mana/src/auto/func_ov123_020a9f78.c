/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020aa068();                          /* extern */
M2C_UNK func_ov123_020aa254(M2C_UNK *, M2C_UNK *);  /* extern */
s32 func_ov123_020ae60c(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020c54f0(s32);                   /* extern */
M2C_UNK func_ov123_020c55d0(s32, u16, u16, u16, s32, s32, s32, s32); /* extern */
s32 func_ov123_020c58d0(M2C_UNK, M2C_UNK);          /* extern */
extern M2C_UNK data_ov123_020d322c;
extern M2C_UNK data_ov123_020d8eb4;
extern u8 data_ov123_020dfa2c;
extern s32 data_ov123_020dfabc;
extern M2C_UNK func_0200c2c4;

s32 func_ov123_020a9f78(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (data_ov123_020dfa2c != 0) {
        return 0;
    }
    func_ov123_020aa254(&data_ov123_020d8eb4, &func_0200c2c4);
    *(volatile s32 *) 0x04001010 = 0x01920000;
    temp_r4                      = func_ov123_020c58d0(1, 0);
    temp_r5                      = func_ov123_020ae60c(data_ov123_020dfabc, arg0, arg1, arg2);
    func_ov123_020c55d0(temp_r4, M2C_FIELD(&data_ov123_020d322c, u16 *, 0), M2C_FIELD(&data_ov123_020d322c, u16 *, 2),
                        M2C_FIELD(&data_ov123_020d322c, u16 *, 4), (s32) M2C_FIELD(&data_ov123_020d322c, u16 *, 6), 2,
                        func_ov123_020aa068(), temp_r5);
    func_ov123_020c54f0(temp_r4);
    data_ov123_020dfa2c = 1;
    return 1;
}
