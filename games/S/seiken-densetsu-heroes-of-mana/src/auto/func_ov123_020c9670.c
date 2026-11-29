#include "m2c.h"

M2C_UNK func_0200ef44(s32);                          /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
M2C_UNK func_ov123_020c8b20();                      /* extern */
extern M2C_UNK data_ov123_020dfc64;

void func_ov123_020c9670(void) {
    func_0200ef44(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0xD2C);
    func_ov123_020c8b20();
    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0)     = 5;
    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 0xBD4) = 0;
    func_0200eed4(M2C_FIELD(&data_ov123_020dfc64, void **, 8) + 0xD2C);
}
