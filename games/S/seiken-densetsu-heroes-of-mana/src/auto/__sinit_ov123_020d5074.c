#include "m2c.h"

M2C_UNK WifiSetupStatic_Register(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020da5f8;
extern M2C_UNK data_ov123_020dfc94;
extern M2C_UNK data_ov123_020dfc9c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov123_020d5074(void) {
    WifiSetupStatic_Register(&data_ov123_020dfc9c);
    M2C_FIELD(&data_ov123_020dfc94, M2C_UNK **, 8) = &data_ov123_020da5f8;
}
