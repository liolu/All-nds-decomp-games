#include "m2c.h"

M2C_UNK func_02010f74(void *, M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov123_02095a90();                          /* extern */
s32 func_ov123_02095ab4(M2C_UNK *, void *);         /* extern */
M2C_UNK func_ov123_020c8574(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK data_ov123_020dfc64;
extern M2C_UNK data_ov123_020dfc74;

void func_ov123_020c9a9c(void) {
    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0) = 1;
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 4) - 1) <= 1U) {
        return;
    }
    func_02010f74(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 8, 0, 0x174);
    if (func_ov123_02095ab4(&data_ov123_020dfc74, M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 8) == 0) {
        func_ov123_020c8574(6, -0xA);
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 4) = func_ov123_02095a90();
}
