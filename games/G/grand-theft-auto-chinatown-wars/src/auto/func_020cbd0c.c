/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020caef0();
s16 func_020cbd0c(void *arg0, u32 arg1) {
    s16 var_r4;

    var_r4 = M2C_FIELD(arg0, s16 *, 0x44);
    switch (arg1) {
        case 0:
            break;
        case 1:
            var_r4 += M2C_FIELD((void *) func_020caef0(
                                    M2C_FIELD(*M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void ***, 0x14), s32(**)(),
                                              0x1C)(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void ***, 0x14))),
                                s16 *, 0x22);
            break;
        case 2:
            var_r4 += M2C_FIELD((void *) func_020caef0(
                                    M2C_FIELD(*M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void ***, 0x14), s32(**)(),
                                              0x1C)(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void ***, 0x14))),
                                s16 *, 0x24);
            break;
        case 3:
            var_r4 += M2C_FIELD((void *) func_020caef0(
                                    M2C_FIELD(*M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void ***, 0x14), s32(**)(),
                                              0x1C)(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void ***, 0x14))),
                                s16 *, 0x26);
            break;
    }
    return var_r4;
}
