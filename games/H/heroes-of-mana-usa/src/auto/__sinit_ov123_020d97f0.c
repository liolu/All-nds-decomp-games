#include "m2c.h"

M2C_UNK WifiSetupStatic_Register(M2C_UNK *);             /* extern */
extern M2C_UNK sStaticRootVtable;
extern M2C_UNK sPlatform;
extern M2C_UNK sStaticData;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov123_020d97f0(void) {
    WifiSetupStatic_Register(&sStaticData);
    M2C_FIELD(&sPlatform, M2C_UNK **, 8) = &sStaticRootVtable;
}
