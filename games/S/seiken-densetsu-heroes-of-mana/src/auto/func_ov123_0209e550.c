/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200db9c(M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_ov123_02095db8(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_ov123_02095e00(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_ov123_02098a48(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
void *func_ov123_020990d8();                        /* extern */
extern M2C_UNK data_ov123_020d8c30;
extern M2C_UNK data_ov123_020d8c6c;
extern M2C_UNK data_ov123_020d8cfc;
extern M2C_UNK data_ov123_020d8d00;

s32 func_ov123_0209e550(void) {
    u8 sp0[12];
    u8 spC[28];

    if (M2C_FIELD(func_ov123_020990d8(), u8 *, 0x15) != 2) {
        return 0;
    }
    func_0200db9c((void *) sp0, 0xC, &data_ov123_020d8c30, M2C_FIELD(func_ov123_020990d8(), u8 *, 0x16) + 1);
    func_ov123_02095e00(&data_ov123_020d8cfc, (void *) sp0, (void *) spC, 0x2F);
    func_0200db9c((void *) sp0, 0xC, &data_ov123_020d8c30, M2C_FIELD(func_ov123_020990d8(), u8 *, 0xD) + 1);
    func_ov123_02095db8(&data_ov123_020d8d00, (void *) sp0, (void *) spC, 0x2F);
    func_0200db9c((void *) sp0, 0xC, &data_ov123_020d8c30, 3);
    func_ov123_02095db8(&data_ov123_020d8c6c, (void *) sp0, (void *) spC, 0x2F);
    return func_ov123_02098a48(6, (void *) spC, 0);
}
