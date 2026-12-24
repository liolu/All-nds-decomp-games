/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern "C" {
u8 func_020a7b90(s8 *arg0) {
    s8 *var_r0;

    var_r0 = (s8 *) (arg0);
    if (M2C_FIELD(var_r0, u8 *, 0x26) != 0) {
        do {
            var_r0 = (s8 *) ((signed char *) (*(s32 *) (var_r0 + (M2C_FIELD(var_r0, u8 *, 0x27) * 4))));
        } while (M2C_FIELD(var_r0, u8 *, 0x26) != 0);
    }
    return (u8) (M2C_FIELD(M2C_FIELD(var_r0, s8 **, 0xC), u8 *, 0x18));
}
}
