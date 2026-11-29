#include "m2c.h"

M2C_UNK func_02027588(M2C_UNK *, void *, M2C_UNK);  /* extern */
s32 func_ov123_020ae014();                          /* extern */
extern M2C_UNK data_ov123_020d3234;
extern M2C_UNK data_ov123_020dfa30;

M2C_UNK *func_ov123_020aa29c(void *arg0) {
    s32 temp_r0;

    func_02027588(&data_ov123_020dfa30, arg0, 0x3F);
    if (M2C_FIELD(arg0, u8 *, 5) == 0x78) {
        return &data_ov123_020dfa30;
    }
    temp_r0 = func_ov123_020ae014();
    if ((M2C_FIELD(arg0, u8 *, 5) == 0x79) && (temp_r0 != 0)) {
        return &data_ov123_020dfa30;
    }
    M2C_FIELD(&data_ov123_020dfa30, u8 *, 5) = (u8) * ((u8 *) &data_ov123_020d3234 + temp_r0);
    return &data_ov123_020dfa30;
}
