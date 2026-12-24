/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern "C" {
s32 func_020c37ac(...);
s32 func_020c3ad8(...);
s32 func_020c3a00(...);
u8 func_020c3cac(s8 *arg0) {
    u8 var_r5;
    s8 *temp_r0;
    u8 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        return (u8) (M2C_FIELD((s8 *) func_020c37ac(arg0), u8 *, 3));
    }
    var_r5 = (u8) (M2C_FIELD((s8 *) func_020c3ad8(arg0), u8 *, 7));
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        temp_r0 = (s8 *) ((s8 *) func_020c37ac(arg0));
        var_r4  = (u8) (M2C_FIELD(temp_r0, u8 *, 3));
        if ((M2C_FIELD(arg0, u8 *, 0x10) == 1) &&
            (func_020c3a00(M2C_FIELD(arg0, s32 *, 4), (s32) M2C_FIELD(temp_r0, u8 *, 1)) == 0)) {
            var_r4 = (u8) (1);
        }
        if ((M2C_FIELD(arg0, u8 *, 0xE) == 1) &&
            (func_020c3a00(M2C_FIELD(arg0, s32 *, 4), (s32) M2C_FIELD((s8 *) func_020c3ad8(arg0), u8 *, 5)) == 0)) {
            var_r5 = (u8) (1);
        }
        var_r5 |= var_r4 << M2C_FIELD(arg0, u8 *, 0xE);
    }
    return (u8) (var_r5);
}
}
