#include "m2c.h"

s32 func_02038ce0();
extern M2C_UNK data_021bb59c;

s32 func_02038d7c(s32 arg0) {
    s32 var_r0;

    if ((M2C_FIELD(&data_021bb59c, s32 *, 0xF24) != 0) && (func_02038ce0(arg0) == 0)) {
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x28) << 0x1E) >> 0x1F) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
