/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02090f0c(s8 *arg0, s32 arg1) {
    u8 var_r4;

    var_r4 = (u8) (M2C_FIELD(arg0, u8 *, 0x600));
    if (var_r4 != 0xFF) {
        do {
            if (var_r4 == arg1) {
                return (s32) (1);
            }
            var_r4 = (u8) (M2C_FIELD((arg0 + (var_r4 * 0x18)), u8 *, 0xB));
        } while (var_r4 != 0xFF);
    }
    return (s32) (0);
}
}
