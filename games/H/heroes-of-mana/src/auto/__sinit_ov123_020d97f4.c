#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupStatic_Register(s32 *);
extern M2C_UNK sStaticRootVtable;
extern M2C_UNK sStaticData;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov123_020d97f4(void) {
    WifiSetupStatic_Register(&sStaticData);
    sPlatform.vtable = &sStaticRootVtable;
}
